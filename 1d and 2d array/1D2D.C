#include <stdio.h>

int main() {
    int i, j;

    // 1D array
    int a[5] = {10, 20, 30, 40, 50};
    int sum1 = 0;

    printf("1D Array elements:\n");
    for (i = 0; i < 5; i++) {
        printf("%d ", a[i]);
        sum1 += a[i];
    }
    printf("\nSum of 1D array = %d\n", sum1);

    // 2D array
    int b[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int sum2 = 0;

    printf("\n2D Array elements:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d ", b[i][j]);
            sum2 += b[i][j];
        }
        printf("\n");
    }
    printf("Sum of 2D array = %d\n", sum2);

    return 0;
}
