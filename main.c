#include <stdio.h>
#include "operations.h"

int main()
{
    float a, b, resultat;
    int choix;

    printf("=== CALCULATRICE ===\n");
    printf("1. Addition\n");
    printf("2. Soustraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("Votre choix : ");
    scanf("%d", &choix);

    if (choix < 1 || choix > 4)
    {
        printf("Choix invalide.\n");
        return 1;
    }

    printf("Donner deux nombres : ");
    scanf("%f %f", &a, &b);

    switch (choix)
    {
        case 1:
            resultat = addition(a, b);
            break;

        case 2:
            resultat = soustraction(a, b);
            break;

        case 3:
            resultat = multiplication(a, b);
            break;

        case 4:
            if (b == 0)
            {
                printf("Division par zero impossible.\n");
                return 1;
            }
            resultat = division(a, b);
            break;
    }

    printf("Resultat = %.2f\n", resultat);

    return 0;
}