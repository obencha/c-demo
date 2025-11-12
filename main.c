#include <stdio.h>
#include "utility.h"

int main(){
    int number;

    printf("Hello, world\n");

    printf("Enter an integer: ");
    scanf("%d", &number);
    printf("You entered: %d\n", number);
    printf("The square of your number is: %d\n", square(number));
    return 0;
}