#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int nb_mystere, nb_user;
    int essais = 0;
    const int MAX_ESSAIS = 10;
    srand(time(NULL)); // Initialize the random number generator
    nb_mystere = rand() % 100 + 1; // Generate a random number between 1 and 100
    printf("=== Welcome to a very simple guessing game. ===\n");
    printf("You know the rules, prove yourself!\n");
    do {
        printf("Try to enter the correct number: ");
        scanf("%d", &nb_user);
        if (nb_user < nb_mystere) {
            printf("Sorry, the mystery number is bigger\n");
        } else if (nb_user > nb_mystere) {
            printf("Think better, you're way off! The real number is smaller\n");
        } else {
            if (essais == 0)
                printf("Incredible, you found the mystery number on the first try! ");
            else
                printf("Congratulations, you found the mystery number in %d %s! ", essais, (essais == 1) ? "try" : "tries");
        }
        essais++;
    } while (nb_user != nb_mystere && essais < MAX_ESSAIS);

    if (nb_user != nb_mystere) {
        printf("You didn't guess it in %d tries. ", MAX_ESSAIS);
    }
    printf("The mystery number was: %d\n", nb_mystere);

    return 0;
}
    
