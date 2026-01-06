#include <stdio.h>

// Function for matrix addition
void addMatrix(int a[10][10], int b[10][10], int r, int c) {
    int i, j;
    printf("Result of Matrix Addition:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            printf("%d ", a[i][j] + b[i][j]);
        }
        printf("\n");
    }
}

// Function for matrix multiplication
void multiplyMatrix(int a[10][10], int b[10][10], int r1, int c1, int c2) {
    int i, j, k;
    int result[10][10] = {0};

    printf("Result of Matrix Multiplication:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            for (k = 0; k < c1; k++) {
                result[i][j] += a[i][k] * b[k][j];
            }
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
}

// Function for matrix transpose
void transposeMatrix(int a[10][10], int r, int c) {
    int i, j;
    printf("Transpose of Matrix:\n");
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++) {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}

int main() {
    int choice;
    int a[10][10], b[10][10];
    int r1, c1, r2, c2;
    int i, j;

    printf("1. Matrix Addition\n");
    printf("2. Matrix Multiplication\n");
    printf("3. Matrix Transpose\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter rows and columns: ");
        scanf("%d %d", &r1, &c1);

        printf("Enter elements of Matrix A:\n");
        for (i = 0; i < r1; i++)
            for (j = 0; j < c1; j++)
                scanf("%d", &a[i][j]);

        printf("Enter elements of Matrix B:\n");
        for (i = 0; i < r1; i++)
            for (j = 0; j < c1; j++)
                scanf("%d", &b[i][j]);

        addMatrix(a, b, r1, c1);
    }

    else if (choice == 2) {
        printf("Enter rows and columns of Matrix A: ");
        scanf("%d %d", &r1, &c1);

        printf("Enter rows and columns of Matrix B: ");
        scanf("%d %d", &r2, &c2);

        if (c1 != r2) {
            printf("Matrix multiplication not possible");
            return 0;
        }

        printf("Enter elements of Matrix A:\n");
        for (i = 0; i < r1; i++)
            for (j = 0; j < c1; j++)
                scanf("%d", &a[i][j]);

        printf("Enter elements of Matrix B:\n");
        for (i = 0; i < r2; i++)
            for (j = 0; j < c2; j++)
                scanf("%d", &b[i][j]);

        multiplyMatrix(a, b, r1, c1, c2);
    }

    else if (choice == 3) {
        printf("Enter rows and columns: ");
        scanf("%d %d", &r1, &c1);

        printf("Enter elements of Matrix:\n");
        for (i = 0; i < r1; i++)
            for (j = 0; j < c1; j++)
                scanf("%d", &a[i][j]);

        transposeMatrix(a, r1, c1);
    }

    else {
        printf("Invalid choice");
    }

    return 0;
}