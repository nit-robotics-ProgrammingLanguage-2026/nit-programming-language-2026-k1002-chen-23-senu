#include <stdio.h>

#define ROWS 3
#define COLS 4

int main(void)
{
    int mat[ROWS][COLS];
    int r, c;
    long long row[ROWS] = {0};
    long long col[COLS] = {0};
    long long sum = 0;

    for (r = 0; r < ROWS; r++) {
        for (c = 0; c < COLS; c++) {
            if (scanf("%d", &mat[r][c]) != 1) {
                return 0;
            }
        }
    }

    for (r = 0; r < ROWS; r++) {
        for (c = 0; c < COLS; c++) {
            row[r] += mat[r][c];
            col[c] += mat[r][c];
            sum += mat[r][c];
        }
    }

    printf("row:");
    for (r = 0; r < ROWS; r++) {
        printf(" %lld", row[r]);
    }
    printf("\n");

    printf("col:");
    for (c = 0; c < COLS; c++) {
        printf(" %lld", col[c]);
    }
    printf("\n");

    printf("sum: %lld\n", sum);

    return 0;
}