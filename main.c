#include <stdio.h>

#define ROWS 3
#define COLS 4

int main(void)
{
    int mat[ROWS][COLS];
    int r, c;
    long long row[ROWS] = {0};
    long long col[COLS] = {0};
    long long total = 0;

    for (r = 0; r < ROWS; r++) {
        for (c = 0; c < COLS; c++) {
            if (scanf("%d", &mat[r][c]) != 1) return 0;

            row[r] += mat[r][c];
            col[c] += mat[r][c];
            total += mat[r][c];
        }
    }

    printf("row: %lld %lld %lld\n", row[0], row[1], row[2]);
    printf("col: %lld %lld %lld %lld\n", col[0], col[1], col[2], col[3]);
    printf("sum: %lld\n", total);

    return 0;
}