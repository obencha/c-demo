#include <stdio.h>
#include "utility.h"

int main(){
    int number;
    int result;

    printf("Hello, world\n");

    printf("Enter an integer: ");
    scanf("%d", &number);

    result = square(number);

    printf("You entered: %d\n", number);
    printf("The square of your number is: %d\n", result);
    return 0;
}