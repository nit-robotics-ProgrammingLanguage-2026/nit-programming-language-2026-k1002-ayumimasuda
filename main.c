#include <stdio.h>

int main(void)
{
    int mat[3][4];
    int row[3] = {0};
    int col[4] = {0};
    int sum = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            row[i] += mat[i][j];
            col[j] += mat[i][j];
            sum += mat[i][j];
        }
    }

    printf("row: %d %d %d\n", row[0], row[1], row[2]);
    printf("col: %d %d %d %d\n", col[0], col[1], col[2], col[3]);
    printf("sum: %d\n", sum);

    return 0;
}
