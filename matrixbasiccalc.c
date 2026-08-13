#include <stdio.h>

void printMatrix(int r, int c, int mat[r][c]) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d \t", mat[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int r1, c1, r2, c2, choice;

    printf("Enter rows and columns for first matrix: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns for second matrix: ");
    scanf("%d %d", &r2, &c2);

    int a[r1][c1], b[r2][c2], res[r1][c2];

    printf("Enter elements of first matrix:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    printf("\n--- Matrix Calculator Menu ---\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1: // Addition
            if (r1 != r2 || c1 != c2) {
                printf("Addition not possible! Dimensions must match.\n");
            } else {
                printf("Result of Addition:\n");
                for (int i = 0; i < r1; i++) {
                    for (int j = 0; j < c1; j++) {
                        res[i][j] = a[i][j] + b[i][j];
                        printf("%d \t", res[i][j]);
                    }
                    printf("\n");
                }
            }
            break;

        case 2: // Subtraction
            if (r1 != r2 || c1 != c2) {
                printf("Subtraction not possible! Dimensions must match.\n");
            } else {
                printf("Result of Subtraction:\n");
                for (int i = 0; i < r1; i++) {
                    for (int j = 0; j < c1; j++) {
                        res[i][j] = a[i][j] - b[i][j];
                        printf("%d \t", res[i][j]);
                    }
                    printf("\n");
                }
            }
            break;

        case 3: // Multiplication
            if (c1 != r2) {
                printf("Multiplication not possible! Columns of 1st must match rows of 2nd.\n");
            } else {
                printf("Result of Multiplication:\n");
                for (int i = 0; i < r1; i++) {
                    for (int j = 0; j < c2; j++) {
                        res[i][j] = 0;
                        for (int k = 0; k < c1; k++) {
                            res[i][j] += a[i][k] * b[k][j];
                        }
                        printf("%d \t", res[i][j]);
                    }
                    printf("\n");
                }
            }
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
