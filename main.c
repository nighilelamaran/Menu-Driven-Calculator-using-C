#include <stdio.h>

int main(void) {
    int choice;
    double num1, num2, result;
    int a, b, i, exponent;

    // do-while loop keeps repeating the menu until the user picks 7 (Exit)
    do {
        printf("\n====================================\n");
        printf("      MENU-DRIVEN CALCULATOR        \n");
        printf("====================================\n");
        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Modulus (%%)\n");
        printf("6. Power (x^y)\n");
        printf("7. Exit\n");
        printf("====================================\n");

        printf("Enter your choice (1-7): ");
        scanf("%d", &choice);

        // switch checks the user's choice and runs the matching case
        switch (choice) {
            case 1:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                printf("Result: %.2lf + %.2lf = %.2lf\n", num1, num2, num1 + num2);
                break;

            case 2:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                printf("Result: %.2lf - %.2lf = %.2lf\n", num1, num2, num1 - num2);
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%lf %lf", &num1, &num2);
                printf("Result: %.2lf * %.2lf = %.2lf\n", num1, num2, num1 * num2);
                break;

            case 4:
                printf("Enter two numbers (dividend divisor): ");
                scanf("%lf %lf", &num1, &num2);
                if (num2 == 0) {
                    printf("Error: Division by zero is not allowed!\n");
                } else {
                    printf("Result: %.2lf / %.2lf = %.2lf\n", num1, num2, num1 / num2);
                }
                break;

            case 5:
                printf("Enter two integers (dividend divisor): ");
                scanf("%d %d", &a, &b);
                if (b == 0) {
                    printf("Error: Modulus by zero is not allowed!\n");
                } else {
                    printf("Result: %d %% %d = %d\n", a, b, a % b);
                }
                break;

            case 6:
                printf("Enter base and positive integer exponent: ");
                scanf("%lf %d", &num1, &exponent);
                result = 1.0;

                // for loop multiplies num1 by itself 'exponent' times
                for (i = 1; i <= exponent; i++) {
                    result = result * num1;
                }
                printf("Result: %.2lf ^ %d = %.2lf\n", num1, exponent, result);
                break;

            case 7:
                printf("\nThank you for using the calculator. Exiting...\n");
                break;

            default:
                printf("\nInvalid choice! Please enter a number between 1 and 7.\n");
        }

    } while (choice != 7);

    return 0;
}
