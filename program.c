
#include <stdio.h>

#define N 7

int main() {
    double a[N][N], x;
    int L, R, mid, steps;

    printf("Enter matrix 7x7:");

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%lf", &a[i][j]);
        }
    }

    printf("Matrix:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%3.0f", a[i][j]);
        }
        printf("\n");
    }

    printf("\nEnter X: ");
    scanf("%lf", &x);

    L = 0;
    R = N - 1;
    steps = 0;

    while (L < R) {
        mid = (L + R) / 2;
        steps++;

        if (a[0][mid] > x)
            L = mid + 1;
        else
            R = mid;
    }

    steps++;

    if (a[0][L] == x)
        printf("First row: found at (1, %d)\n", L + 1);
    else
        printf("First row: not found\n");

    printf("Comparisons: %d\n", steps);

    L = 0;
    R = N - 1;
    steps = 0;

    while (L < R) {
        mid = (L + R) / 2;
        steps++;

        if (a[mid][N - 1] > x)
            L = mid + 1;
        else
            R = mid;
    }

    steps++;

    if (a[L][N - 1] == x)
        printf("Last column: found at (%d, 7)\n", L + 1);
    else
        printf("Last column: not found\n");

    printf("Comparisons: %d\n", steps);

    return 0;
}
