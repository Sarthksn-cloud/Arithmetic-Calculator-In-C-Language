//BASIC CALCULATOR
#include<stdio.h>
int main() {
    printf("=================================\n");
    printf("          C CALCULATOR\n");
    printf("=================================\n");

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Exit\n");

    int choice;
    float num1, num2, result;
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("Addition Selected\n");
            printf("Enter First Number\n: ");
            scanf("%f", &num1);
            printf("Enter Second Number\n: ");
            scanf("%f", &num2);
            result = num1 + num2;
            printf("Result: %f\n", result);
            break;
        case 2:
            printf("Subtraction Selected\n");
            printf("Enter First Number\n: ");
            scanf("%f", &num1);
            printf("Enter Second Number\n: ");
            scanf("%f", &num2);
            result = num1 - num2;
            printf("Result: %f\n", result);
            break;
        case 3:
            printf("Multiplication Selected\n");
            printf("Enter First Number\n: ");
            scanf("%f", &num1);
            printf("Enter Second Number\n: ");
            scanf("%f", &num2);
            result = num1 * num2;
            printf("Result: %f\n", result);
            break;
        case 4:
            printf("Division Selected\n");
            printf("Enter First Number\n: ");
            scanf("%f", &num1);
            printf("Enter Second Number\n: ");
            scanf("%f", &num2);
            if(num2 != 0) {
                result = num1 / num2;
                printf("Result: %f\n", result);
            } else {
                printf("Error: Division by zero is not allowed.\n");
            }
            break;
        case 5:
            printf("Exiting...\n");
            break;
        default:
            printf("Invalid choice\n");
    }
    

    return 0 ;

}