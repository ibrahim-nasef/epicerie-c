#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

//Données : emojis, codes et prix

//Fruits

//Emoji des fruits
char emojiFruits[3][5][8] = {
        {"🍓","🍇","🍏","🍎","🍐"},
        {"🍊","🍋","🍌","🍉","🍈"},
        {"🍒","🍑","🥥","🍍","🥝"}
        };

// Codes associés aux fruits
char codesFruits[3][5][5] = {
        {"F00\n","F01\n","F02\n","F03\n","F04\n"},
        {"F05\n","F06\n","F07\n","F08\n","F09\n"},
        {"F10\n","F11\n","F12\n","F13\n","F14\n"}
        };

// Prix des fruits
float prixFruits[3][5] = {
        {3.4, 4.1, 2.9, 2.2, 2  },
        {3.1, 1,   2.5, 3.8, 2.5},
        {2,   1.6, 1.8, 3.7, 1.5}
        };

//Legumes

char emojiLegumes[3][5][8] = {
        {"🍅","🍆","🥦","🌽","🥒"},
        {"🌶️","🥕","🥔","🍠","🥑"},
        {"🍀","🥜","🌱","🌿","🍄"}
        };

char codesLegumes[3][5][5] = {
        {"L00\n","L01\n","L02\n","L03\n","L04\n"},
        {"L05\n","L06\n","L07\n","L08\n","L09\n"},
        {"L10\n","L11\n","L12\n","L13\n","L14\n"}
        };

float prixLegumes[3][5] = {
        {2.4, 2.1, 1.9, 2.8, 1.7},
        {2.1, 2.9, 1.9, 1.9, 3.1},
        {2.1, 2.5, 2.8, 2.3, 2.7}
        };

//Viandes

char emojiViandes[3][5][8] = {
        {"🍗","🍖","🥩","🥓","🍘"},
        {"🥫","🍱","🦐","🐚","🦀"},
        {"🐠","🐟","🍤","🐡","🐋"}
        };

char codesViandes[3][5][5] = {
        {"V00\n","V01\n","V02\n","V03\n","V04\n"},
        {"V05\n","V06\n","V07\n","V08\n","V09\n"},
        {"V10\n","V11\n","V12\n","V13\n","V14\n"}
        };

float prixViandes[3][5] = {
        {3.2, 3.9, 4.3, 3.8, 4.9},
        {5.0, 5.1, 2.3, 3.8, 4.0},
        {5.4, 3.1, 4.3, 4.8, 5.1}
        };

// Initialisation des variables

float prixFinale = 0; // Montant totale du panier
float payement; // Montant saisi par le client
float monnaie; // Monnaie à rendre

char saisie[10]; // Code tapé par l'utilisateur
char emoji[3][5][8];

int payement_est_un_chiffre; // Valeur de retour de scanf
int payementeffectue = 0; // Indique si le paiement
int compteur = 0; // Nombre d'articles dans le panier 1
int compteur2 = 0; // Nombre d'articles dans le panier 2

// Compteur pour limiter à 3 fois la sélection d'un même article
int compteurFruits[3][5]  = {
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0}
        };

int compteurLegumes[3][5]  = {
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0}
        };

int compteurViandes[3][5]  = {
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0}
        };

// Codes stockés dans les paniers
char codesPanier1[3][3][5] = {
        {"", "", ""},
        {"", "", ""},
        {"", "", ""}
        };

char codesPanier2[3][3][5] = {
        {"", "", ""},
        {"", "", ""},
        {"", "", ""}
        };

//Cette fonction place un article aléatoirement dans le panier 1 ou le panier 2, selon l’espace disponible. Elle affiche également l’emoji correspondant à l’écran.

void executer_au_hasard(char emoji[], char codes[]) {

        int hasard = rand() % 2; // Sélection aléatoire entre 0 et 1

        if (compteur == 9) {
                hasard = 1;
        }
        if (compteur2 == 9) {
                hasard = 0;
        } // Si un panier est plein, on remplit l'autre

        if (hasard == 0) {
		// Placement des articles dans le panier 1
                switch (compteur) {

                        case 0:
                                printf("\033[%d;%dH", 26, 44);
                                printf("%s", emoji);
                                strcpy(codesPanier1[0][0], codes);
                                break;

                        case 1:
                                printf("\033[%d;%dH", 26, 47);
                                printf("%s", emoji);
                                strcpy(codesPanier1[0][1], codes);
                                break;

                        case 2:
                                printf("\033[%d;%dH", 26, 50);
                                printf("%s", emoji);
                                strcpy(codesPanier1[0][2], codes);
                                break;

                        case 3:
                                printf("\033[%d;%dH", 25, 44);
                                printf("%s", emoji);
                                strcpy(codesPanier1[1][0], codes);
                                break;

                        case 4:
                                printf("\033[%d;%dH", 25, 47);
                                printf("%s", emoji);
                                strcpy(codesPanier1[1][1], codes);
                                break;

                        case 5:
                                printf("\033[%d;%dH", 25, 50);
                                printf("%s", emoji);
                                strcpy(codesPanier1[1][2], codes);
                                break;

                        case 6:
                                printf("\033[%d;%dH", 24, 44);
                                printf("%s", emoji);
                                strcpy(codesPanier1[2][0], codes);
                                break;

                        case 7:
                                printf("\033[%d;%dH", 24, 47);
                                printf("%s", emoji);
                                strcpy(codesPanier1[2][1], codes);
                                break;

                        case 8:
                                printf("\033[%d;%dH", 24, 50);
                                printf("%s", emoji);
                                strcpy(codesPanier1[2][2], codes);
                                break;
                }
                compteur++;
        } else {
		// Placement des articles dans le panier 2
                switch (compteur2) {

                        case 0:
                                printf("\033[%d;%dH", 26, 58);
                                printf("%s", emoji);
                                strcpy(codesPanier2[0][0], codes);
                                break;

                        case 1:
                                printf("\033[%d;%dH", 26, 61);
                                printf("%s", emoji);
                                strcpy(codesPanier2[0][1], codes);
                                break;

                        case 2:
                                printf("\033[%d;%dH", 26, 64);
                                printf("%s", emoji);
                                strcpy(codesPanier2[0][2], codes);
                                break;

                        case 3:
                                printf("\033[%d;%dH", 25, 58);
                                printf("%s", emoji);
                                strcpy(codesPanier2[1][0], codes);
                                break;

                        case 4:
                                printf("\033[%d;%dH", 25, 61);
                                printf("%s", emoji);
                                strcpy(codesPanier2[1][1], codes);
                                break;

                        case 5:
                                printf("\033[%d;%dH", 25, 64);
                                printf("%s", emoji);
                                strcpy(codesPanier2[1][2], codes);
                                break;

                        case 6:
                                printf("\033[%d;%dH", 24, 58);
                                printf("%s", emoji);
                                strcpy(codesPanier2[2][0], codes);
                                break;

                        case 7:
                                printf("\033[%d;%dH", 24, 61);
                                printf("%s", emoji);
                                strcpy(codesPanier2[2][1], codes);
                                break;

                        case 8:
                                printf("\033[%d;%dH", 24, 64);
                                printf("%s", emoji);
                                strcpy(codesPanier2[2][2], codes);
                                break;
                }
                compteur2++;
        }
}

int main()
{

        system("clear"); // Nettoyage de l'écran
        system("cat maquette.txt"); // Affichage de l'interface graphique

        printf("\033[%d;%dH", 28, 21);
        fgets(saisie, 5, stdin);// Saisie utilisateur

        while (strcmp(saisie, "FIN\n") != 0)// Tant que l'utilisateur n'a pas saisie FIN
	{

                int code_existant = 0; // Permet de détecter si le code est valide

                for (int i = 0; i < 3; i++)
		{
                        for (int j = 0; j < 5; j++) // Permet de comparer le code donné par l'utilisateur à ceux connus
			{
                                if (strcmp(saisie, codesFruits[i][j]) == 0) // Fruits
				{
                                        if (compteurFruits[i][j] < 3)
					{
                                                printf("\033[%d;%dH", 50, 0);
                                                printf("                               ");
                                                executer_au_hasard(emojiFruits[i][j], codesFruits[i][j]);
                                                prixFinale = prixFinale + prixFruits[i][j];
                                                compteurFruits[i][j]++;
                                        }else
					{
                                                printf("\033[%d;%dH", 50, 0);
                                                printf("Limite atteinte (3 max)");
                                        }
                                        code_existant = 1;
                                }

                                if (strcmp(saisie, codesLegumes[i][j]) == 0) // Légumes
				{
                                        if (compteurLegumes[i][j] < 3)
					{
                                                printf("\033[%d;%dH", 50, 0);
                                                printf("                                ");
                                                executer_au_hasard(emojiLegumes[i][j], codesLegumes[i][j]);
                                                prixFinale = prixFinale + prixLegumes[i][j];
                                                compteurLegumes[i][j]++;
                                        }
					else
					{
                                                printf("\033[%d;%dH", 50, 0);
                                                printf("Limite atteinte (3 max)");
                                        }
                                        code_existant = 1;
                                }

                                if (strcmp(saisie, codesViandes[i][j]) == 0) // Viandes
				{
                                        if (compteurViandes[i][j] < 3)
					{
                                                printf("\033[%d;%dH", 50, 0);
                                                printf("                                ");
                                                executer_au_hasard(emojiViandes[i][j], codesViandes[i][j]);
                                                prixFinale = prixFinale + prixViandes[i][j];
                                                compteurViandes[i][j]++;
                                        }
					else
					{
                                                printf("\033[%d;%dH", 50, 0);
                                                printf("Limite atteinte (3 max)");
                                        }
                                        code_existant = 1;
                                }
			}
		}

		if (code_existant == 0 && strcmp(saisie, "FIN\n") != 0) // Si le code donné par l'utilisateur n'est pas reconnu
		{
                	printf("\033[%d;%dH", 50, 0);
                        printf("Erreur, code incorrect");
                }

                printf("\033[%d;%dH", 28, 98);
                printf("%.1f", prixFinale);

                if (compteur != 9 || compteur2 != 9)
		{
        		printf("\033[%d;%dH", 28, 21);
        		printf("       ");
        		printf("\033[%d;%dH", 28, 21);
        		fgets(saisie, 5, stdin);
		}

		if ((compteur == 9 && compteur2 == 9) || strcmp(saisie, "FIN\n") == 0) //Si les deux paniers sont remplis ou que l'utilisateur a saisi le code FIN
		{

        		while (payementeffectue != 1) // Tant que le paiement n'est pas effectué
			{

				printf("\033[%d;%dH", 50, 0);
                                printf("                               ");
				printf("\033[%d;%dH", 29, 98);
                		printf("     ");
                		printf("\033[%d;%dH", 29, 98);

                		payement_est_un_chiffre = scanf("%f", &payement);
				//Si scanf n’a pas réussi à lire un float, alors l’entrée est invalide
                		if (payement_est_un_chiffre != 1)
				{
                        		printf("\033[%d;%dH", 50, 0);
                                        printf("                               ");
					printf("\033[%d;%dH", 50, 0);
                        		printf("Erreur");
                        		int c;
                        		while ((c = getchar()) != '\n' && c != EOF);
					continue;

					/* Les 3 dernières lignes correspondent en pseudo code à :

					DÉCLARER une variable entière c
					TANT QUE
    						lire un caractère depuis l’entrée clavier et le stocker dans c
    						ET que ce caractère n’est pas un retour à la ligne
    						ET que ce caractère n’est pas la fin de l’entrée
					FAIRE
    						ignorer le caractère lu
					FIN TANT QUE

					PASSER IMMÉDIATEMENT à l’itération suivante de la boucle principale */
                		}

                		if (payement >= prixFinale) //Si le montant donné est suffisant,le paiement est validé
				{
                        		monnaie = payement - prixFinale;//Calcul de la monnaie à rendre
                        		printf("\033[%d;%dH", 30, 98);
                        		printf("%.1f", monnaie);//Affichage de la monnaie
                        		printf("\033[%d;%dH", 50, 0);
                        		payementeffectue = 1;
                        		return 0;//Fin du programme
                		}
				else
				{
                        		printf("\033[%d;%dH", 50, 0);
                                        printf("                               ");
					printf("\033[%d;%dH", 50, 0);//Montant insuffisant
                        		printf("Fonds insuffisant");
                		}
        		}
		}
	}

	return 0;
}
