/*
** ============================================================
** File       : main.c
** Project    : Gestion_des_notes_d'une_promotion
** Author     : GROUPE10 AGBEMEDJI, ALOGNON, ASSOU, PAKOÏ, SEGLO

** Created    : 2026-12-09
** Modified   : 2026-12-10
** ------------------------------------------------------------
** Description:
**   Un programme en langage C qui gère les notes (sur 20, de type float) d'un groupe d'étudiants stockées dans un tableau de taille fixe TAILLE_MAX = 50.
** ============================================================
*/
#include <stdlib.h>
#include <stdio.h>

#define TAILLE_MAX 50

int main(void)
{
    float notes[TAILLE_MAX];
    int n;
    int i;

    /* 2. Saisie du nombre d'etudiants (dans [1, TAILLE_MAX])  */
    do
    {
        printf("Nombre d'etudiants (entre 1 et %d) : ", TAILLE_MAX);
        scanf("%d", &n);
        if (n < 1 || n > TAILLE_MAX)
            printf("Valeur invalide, recommencez.\n");
    } while (n < 1 || n > TAILLE_MAX);




    /* Saisie des notes */
    for (i = 0; i < n; i++)
{
    do
    {
        printf("Note %d : ", i + 1);
        scanf("%f", &notes[i]);
        if (notes[i] < 0.0f || notes[i] > 20.0f)
            printf("Valeur invalide, recommencez.\n");
    } while (notes[i] < 0.0f || notes[i] > 20.0f);
}

    /* Affichage des notes avec leur indice */
    printf("\n--- Notes saisies ---\n");
    for (i = 0; i < n; i++)
        printf("Note %d : %05.2f\n", i + 1, notes[i]);

    /* 3. Statistiques de base */
    float somme = 0.0f;
    float min = notes[0];
    float max = notes[0];
    int admis = 0;

    for (i = 0; i < n; i++)
    {
        somme += notes[i];
        if (notes[i] < min)
            min = notes[i];
        if (notes[i] > max)
            max = notes[i];
        if (notes[i] >= 10.0f)
            admis++;
    }

    float moyenne = somme / n;

    printf("\nStatistiques \n");
    printf("Somme des notes    : %.2f\n", somme);
    printf("Moyenne de classe  : %.2f\n", moyenne);
    printf("Note minimale      : %.2f\n", min);
    printf("Note maximale      : %.2f\n", max);
    printf("Etudiants admis    : %d sur %d\n", admis, n);

    /* 4. Recherche d'une valeur */
    float cible;
    int occurrences = 0;
    int premiere = -1;   /* position 1-based de la premiere occurrence */

    printf("\nNote a rechercher : ");
    scanf("%f", &cible);

    for (i = 0; i < n; i++)
    {
        if (notes[i] == cible)
        {
            occurrences++;
            if (premiere == -1)
                premiere = i + 1;
        }
    }

    if (occurrences > 0)
        printf("La note %.2f est presente %d fois, premiere occurrence en position %d.\n",
               cible, occurrences, premiere);
    else
        printf("La note %.2f n'est pas presente dans le tableau.\n", cible);

    /*5. Inversion du tableau sur place  */
    float tmp;
    for (i = 0; i < n / 2; i++)
    {
        tmp = notes[i];
        notes[i] = notes[n - 1 - i];
        notes[n - 1 - i] = tmp;
    }

    printf("\nTableau apres inversion\n");
    for (i = 0; i < n; i++)
        printf("Note %d : %05.2f\n", i + 1, notes[i]);

    return 0;
}
