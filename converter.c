#include <stdio.h>

int main() {
    int choice;
    float input, result;

printf(" [BY]   [C] [0] [M] [R] [A] [D] [E] \n");

   while (1) {
        printf("\n--- Simple Unit Converter ---\n");
        printf("1. Celsius to Fahrenheit\n");
        printf("2. Meters to Feet\n");
        printf("3. Kilograms to Pounds\n");
        printf("4. Exit\n");
        printf("Enter choice (1-4): ");
        scanf("%d", &choice);

        if (choice == 4) {
            printf("Exiting program. Goodbye!\n");
            printf("\n----> ßყ   𝓬0𝓶ɾαԃҽ <------\n");
                break;
        }

    printf("Enter the value to convert: ");
        scanf("%f", &input);

        if (choice == 1) {
    result = (input * 9 / 5) + 32;
    printf("%.2f Celsius = %.2f Fahrenheit\n", input, result);
} 
        else if (choice == 2) {
                result = input * 3.28084;
                  printf("%.2f Meters = %.2f Feet\n", input, result);
} 
        else if (choice == 3) {
            result = input * 2.20462;
                     printf("%.2f Kilograms = %.2f Pounds\n", input, result);
} 
    else {
                    printf("Invalid choice! Please select 1-4.\n");
}
    }

    return 0;
}
