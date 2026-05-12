#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX 100

// Define the stack structure [cite: 51, 60]
float stack[MAX];
int top = -1;

// Function to push a value onto the stack [cite: 51, 53]
void push(float value) {
    if (top >= MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }
    stack[++top] = value;
}

// Function to pop a value from the stack [cite: 51, 52]
float pop() {
    if (top < 0) {
        printf("Stack Underflow\n");
        return 0;
    }
    return stack[top--];
}

int main() {
    char choice;
    float val, op1, op2;

    printf("--- Reverse Polish Calculator ---\n");
    printf("Instructions:\n");
    printf(" '?' : Enter an operand and push to stack\n");
    printf(" '+', '-', '*', '/' : Arithmetic operations\n");
    printf(" '=' : Print the top of the stack\n");
    printf(" 'q' : Quit program\n\n");

    while (1) {
        printf("Enter command: ");
        scanf(" %c", &choice);

        switch (choice) {
            case '?': // Read an operand and push onto the stack [cite: 53, 55]
                printf("Enter value: ");
                scanf("%f", &val);
                push(val);
                break;

            case '+': // Perform addition [cite: 52, 54]
                op2 = pop();
                op1 = pop();
                push(op1 + op2);
                break;

            case '-': // Perform subtraction [cite: 52, 54, 58]
                op2 = pop();
                op1 = pop();
                push(op1 - op2);
                break;

            case '*': // Perform multiplication [cite: 52, 54, 57]
                op2 = pop();
                op1 = pop();
                push(op1 * op2);
                break;

            case '/': // Perform division [cite: 52, 54]
                op2 = pop();
                op1 = pop();
                if (op2 != 0)
                    push(op1 / op2);
                else
                    printf("Error: Division by zero\n");
                break;

            case '=': // Print the top of the stack [cite: 54]
                if (top >= 0)
                    printf("Result: %.2f\n", stack[top]);
                else
                    printf("Stack is empty\n");
                break;

            case 'q': // Exit the calculator
                exit(0);

            default:
                printf("Invalid command\n");
        }
    }
    return 0;
}
