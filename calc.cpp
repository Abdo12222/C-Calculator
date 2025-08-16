#include <iostream>

// Function to add two numbers
double add(double num1, double num2) {
    return num1 + num2;
}

// Function to subtract two numbers
double subtract(double num1, double num2) {
    return num1 - num2;
}

// Function to multiply two numbers
double multiply(double num1, double num2) {
    return num1 * num2;
}

// Function to divide two numbers
double divide(double num1, double num2) {
    // Check if the second number is not zero
    if (num2 != 0) {
        return num1 / num2;
    } else {
        std::cout << "Error: Cannot divide by zero" << std::endl;
        return 0;
    }
}

int main() {
    char operation;
    double num1, num2, result;

    std::cout << "Enter an operation (+, -, *, /): ";
    std::cin >> operation;

    std::cout << "Enter two numbers: ";
    std::cin >> num1 >> num2;

    switch (operation) {
        case '+':
            result = add(num1, num2);
            break;
        case '-':
            result = subtract(num1, num2);
            break;
        case '*':
            result = multiply(num1, num2);
            break;
        case '/':
            result = divide(num1, num2);
            break;
        default:
            std::cout << "Invalid operation" << std::endl;
            return 0;
    }

    std::cout << num1 << " " << operation << " " << num2 << " = " << result << std::endl;

    return 0;
}
