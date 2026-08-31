#include <stdio.h>

int main() {

    double celsius;
    double fahrenheit;
    char select;

    printf("The Celsius-Fahrenheit and Fahrenheit-Celsius Converter\n");

    printf("\n");

    printf("Select conversion:\n");
    printf("A. Celsius-Fahrenheit\nB. Fahrenheit-Celsius\n");

    printf("----------------------\n");

    printf("Enter: "); 
    scanf("%c", &select);

    if (select == 'B' || select == 'b') {
        printf("Enter Fahrenheit: ");
        scanf("%lf", &fahrenheit);
        printf("--------------\n");
        printf("%.2lfC\n", (fahrenheit - 32)*5/9);

    } else if (select == 'A' || select == 'a') {
        printf("Enter Celsius: ");
        scanf("%lf", &celsius);
        printf("--------------\n");
        printf("%.2lfF\n", (celsius * 9/5)+32);

    } else {
        printf("Error: Invalid Selection");
    } 
    return 0;
}