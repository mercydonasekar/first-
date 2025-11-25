#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int dice;
    char choice;

    srand(time(0)); 

    do {
        printf("\n--- Digital Dice Roller ---\n");

        dice = (rand() % 6) + 1; 
        printf("You rolled: %d\n", dice);

        printf("Roll again? (y/n): ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    printf("Thanks for using the dice roller!\n");

    return 0;
}
