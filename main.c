#include<stdio.h>
#include<conio.h>
#include<ctype.h>
#include<stdlib.h>
#include<string.h>
#define CYAN "\x1b[36m"   // couleur blue ciel
#define RESET "\x1b[0m"   //pour reset du couleur
#define GREEN "\x1b[32m"   // couleur vert
#define GREY "\x1b[90m"   // couleur gris
#define YELLOW "\x1b[33m"   // couleur jaune
// Déclaration de la fonction pour afficher l'enregistrement
void show_record();
// Déclaration de la fonction d'aide
void reset_score(); // Déclaration de la fonction de réinitialiser le score
void help();
// Déclaration de la fonction pour éditer le score
void edit_score(float , char []);
int main()
    {
	// Déclaration des variables
     int countr,r,r1,count,i,n;
     float score;
     char choice;
     char playername[20];
	 // Etiquette pour le menu principal
     mainhome:
     system("cls"); // Efface la console
	 // Affichage du titre et des options du menu principal
     printf(CYAN); // Set text color to cyan

    printf("\n\t\t QUIZ GAME by Bacem Dhib ");
    printf("\n\t\t________________________________________");
    printf("\n\t\t________________________________________");
    printf("\n\t\t\t   WELCOME ");
    printf("\n\t\t\t      to ");
    printf("\n\t\t\t   THE GAME ");
    printf("\n\t\t________________________________________");
    printf("\n\t\t________________________________________");
    printf("\n\t\t   BECOME A MILLIONAIRE!!!!!!!!!!!    ");
    printf("\n\t\t________________________________________");
    printf("\n\t\t________________________________________");
    printf("\n\t\t > Press S to start the game");
    printf("\n\t\t > Press V to view the highest score  ");
    printf("\n\t\t > Press R to reset score");
    printf("\n\t\t > press H for help            ");
    printf("\n\t\t > press Q to quit             ");
    printf("\n\t\t________________________________________\n\n");

    printf(RESET); // Reset text color to default


	 // Saisie de l'option choisie par le joueur
     choice=toupper(getch());
	// Si le joueur choisit de voir le score le plus élevé
     if (choice=='V')
	{
	// Appel de la fonction pour afficher l'enregistrement
	show_record();
	// Retour au menu principal
	goto mainhome;
	}
	// Si le joueur choisit d'afficher l'aide
     else if (choice=='H')

	{
	// Appel de la fonction d'aide
	help();
	getch();      // Attente de saisie du joueur
	goto mainhome;  // retourner au menu principal
	}
	else if (choice=='R')     // Si le choix de l'utilisateur est 'R'
	{reset_score();          // Réinitialiser le score
	getch();                // Attendre l'entrée de l'utilisateur avant de continuer
	goto mainhome;}        // Retourner au menu principal
	// vérifier si l'utilisateur a choisi de quitter le programme
	else if (choice=='Q')
	// quitter le programme
	exit(1);
	// vérifier si l'utilisateur a choisi de démarrer le quiz
    else if(choice=='S')
    {
	// effacer l'écran et demander à l'utilisateur de saisir son nom
     system("cls");
    printf("\n\n\n\n\n\n\n\n\n\n\t\t\tResister your name:");
     gets(playername);
	 // effacer l'écran et afficher un message de bienvenue
    system("cls");
    printf("\n ------------------  Welcome %s to  Quiz Game --------------------------",playername);
    // afficher des informations sur le quiz
	printf("\n>>Il y a deux tours dans le jeu, LE TOUR D'ECHAUFEMENT & LA MANCHE CHALLENGE");
    printf("\n>>Au cours de l'echauffement, 4 questions vous seront posees pour tester vos connaissances generales.");
    printf("\n>>Vous serez eligible au jeu si vous pouvez donner au moins 2");
    printf("\n>>Votre jeu commence par le TOUR DE CHALLENGE");
    printf("\n>>10 questions au total ; chaque bonne reponse sera recompensee par 100 000 $..");
    printf("\n>>De cette façon, vous pouvez gagner jusqu'a UN MILLION DE $...............");
    printf("\n>>On vous donne 4 options et vous devez appuyer sur A, B, C ou D pour choisir la bonne option.");
    printf("\n>>On vous posera continuellement des questions si vous continuez a donner les bonnes reponses.....");
    printf("\n >> Pas de notation négative pour les mauvaises reponses !");
    printf("\n\n\t!!!!!!!!!!!!! ALL THE BEST !!!!!!!!!!!!!");
	// demander à l'utilisateur de démarrer le jeu ou de retourner au menu principal
    printf("\n\n\n Press Y  to start the game!\n");
    printf("\n Press any other key to return to the main menu!");
	// vérifier si l'utilisateur a choisi de démarrer le jeu
    if (toupper(getch())=='Y')
		{
		   goto home;
        }
	else
        {
		// retourner au menu principal et effacer l'écran
        goto mainhome;
       system("cls");
       }
	// aller à l'étiquette 'home'
     home:
	 // effacer l'écran et initialiser le compteur de bonnes réponses à 0
     system("cls");
     count=0;
	// boucler sur les 3 premières questions du quiz
	for(i=1;i<=4;i++)
     {
	 // effacer l'écran et affecter la valeur de i à la variable r1
    system("cls");
     r1=i;
	// afficher la question et les options correspondantes en fonction de la valeur de r1
	// et vérifier si la réponse de l'utilisateur est correcte
     switch(r1)
		{
		case 1:
		// afficher la question et les options
		printf("\n\nQuelle est la capitale de la France??");
		printf("\n\nA.Paris\t\tB.Stockholm\n\nC.Ankara\t\tD.Algeria");
		// vérifier si l'utilisateur a choisi l'option A
		if (toupper(getch())=='A')
			{

			// afficher un message de réussite et incrémenter le compteur de bonnes réponses
			    printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green;
				count++;
			// attendre que l'utilisateur appuie sur une touche et quitter la boucle
			    getch();
            break;
}
		else {	 // afficher un message d'erreur et la bonne réponse
                 printf("\n\nWrong!!! The correct answer is A.Paris");
                getch();    // attendre que l'utilisateur appuie sur une touche et quitter la boucle
		       break;
		       }
		// code similaire pour les cases 2 à 4
        case 2:
		printf("\n\n\nQuel est le nom de l'unite de mesure de la vitesse d'une connexion Internet?");
		printf("\n\nA.Hertz\t\tB.Metre\n\nC.Megabit par seconde\t\tD.Gigaoctet  ");
		if (toupper(getch())=='C')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green
			count++;
			getch();
			break;}
		else
		       {printf("\n\nWrong!!! The correct answer is C.megabit par seconde");
		       getch();
		       break;}

        case 3:
		printf("\n\n\nQuel est le sport national du Japon?");
		printf("\n\nA.Football\t\tB.Karete\n\nC.Kung-fu\t\tD.Sumo");
		if (toupper(getch())=='D')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green;
			count++;
			getch();
			break;}
		else
		       {printf("\n\nWrong!!! The correct answer is D.Sumo");
		       getch();
		       break;}


        case 4:
		printf("\n\n\nQui a reçu le prix du plus jeune joueur de la Coupe du monde de la FIFA 2006 ?");
		printf("\n\nA.Wayne Rooney\t\tB.Lucas Podolski\n\nC.Lionel Messi\t\tD.Christiano Ronaldo");
		if (toupper(getch())=='B')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green
			getch();

		       break;}}
		       }
	// Si le compteur est supérieur ou égal à 2, exécute le code suivant
	if(count>=2)
	{
	goto test;  // Aller à la étiquette "test"
	}
	else
	{
	system("cls");   // Nettoyer la console
	printf("\n\nSORRY YOU ARE NOT ELIGIBLE TO PLAY THIS GAME, BETTER LUCK NEXT TIME");
	getch();
	goto mainhome;
	}
     test:
     system("cls");  // Nettoyer la console
	 // Afficher un message de félicitation
     printf("\n\n\t*** CONGRATULATION %s you are eligible to play the Game ***",playername);
     printf("\n\n\n\n\t!Press any key to Start the Game!");
     if(toupper(getch())=='p')
		{goto game;}
game:
		// Compteur de bonnes réponses
     countr=0;
	 // Boucle de 17 questions
     for(i=1;i<=17;i++)
     {system("cls");
	 // Variable r qui vaut la question actuelle
     r=i;
	// Selon la question actuelle, affiche la question et les réponses possibles
     switch(r)
		{
		case 1:
		printf("\n\nQuelle est la principale force qui tient les planetes en orbite autour du Soleil?");
		printf("\n\nA. La force de friction\t\tB.La force de gravitation\n\nC.La force electrique\t\tD.La force electromagnetique");
		if (toupper(getch())=='B')       // Si la réponse est B
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green;  //
			countr++;            // Incrémente le compteur de bonnes réponses
			getch();            // Attend que l'utilisateur appuie sur une touche
			 break;            // Passe à la question suivante
			 getch();}
		else   // Si la réponse est incorrecte
		       {
			   printf("\n\nWrong!!! The correct answer is B.La force de gravitation");  // Affiche "Wrong" et la réponse correcte
			   getch();      // Attend que l'utilisateur appuie sur une touche
		       goto score;  // Saut vers la section "score"
		       break;      // Passe à la question suivante
			   }
		// code similaire pour les cases 2 à 17
		case 2:
		printf("\n\n\nQuel est l'organe du corps humain qui filtre les toxines et produit de l'urine?");
		printf("\n\nA.La peau\t\tB.Le pancreas\n\nC.Les reins\t\tD.Le foie");
		if (toupper(getch())=='C')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green
			countr++;
			getch();
			 break;}
		else
		       {printf("\n\nWrong!!! The correct answer is C.Les reins");
		       getch();
		      goto score;
		       break;

		       }
    case 3:
		printf("\n\n\nQuelle est la plus petite unite de matiere qui possede toutes les proprietes chimiques d'un element? ");
		printf("\n\nA.La molecule\t\tB.Le neutron\n\nC.L'atome\t\tD.Le electron");
		if (toupper(getch())=='C')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green;
			countr++;
			getch();
			 break;}
		else
		       {printf("\n\nWrong!!! The correct answer is C.L'atome");
		       getch();
		       goto score;
		       break;}
        case 4:
		printf("\n\n\n Laquelle des inventions suivantes doit-on a Alfred Nobel ?");
		printf("\n\nA.la machine a vapeur\t\tB.le telephone\n\nC.la dynamite\t\tD.electricite");
		if (toupper(getch())=='C')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green;
			countr++;
			getch();
			 break;}
        else
		       {
                printf("\n\nWrong!!! The correct answer is C.la dynamite");
                getch();
		       goto score;
		       break;
		       }
case 5:
		printf("\n\n\nQui est le realisateur du film Avatar (2009) ?");
		printf("\n\nA.Ron Howard\t\tB.James Cameron\n\nC.George Lucas\t\tD.Luc Besson");
		if (toupper(getch())=='B')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green;
			countr++;
			getch();
			break;}
		else
		       {
		           printf("\n\nWrong!!! The correct answer is B.James Cameron");
		       getch();
		       goto score;
		       break;
		       }
		case 6:
		printf("\n\n\Quelle est la capitale du Bresil ?");
		printf("\n\nA.Brasilia\t\tB.Rio de Janeiro\n\nC.Salvador de Bahia\t\tD.Sao Paulo");
		if (toupper(getch())=='A' )
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green;countr++;
			getch();
            break;}
		else

		       {printf("\n\nWrong!!! The correct answer is A.Brasilia");
		       goto score;
		       getch();
		       break;}
        case 7:
		printf("\n\n\nCombien de temps faut-il a la Terre pour faire le tour du Soleil ?");
		printf("\n\nA.une journee\t\tB.28 jours\n\nC.un an\t\tD.dix ans");
		if (toupper(getch())=='C')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green;countr++;
			getch();
			 break;}
		else
		       {printf("\n\nWrong!!! The correct answer is C.un an");getch();
		       goto score;
		       break;}
        case 8:
		printf("\n\n\nCombien de fois une feuille de papier peut-elle etre pliee au maximum ?");
		printf("\n\nA.6\t\tB.7\n\nC.8\t\tD.Depends on the size of paper");
		if (toupper(getch())=='B')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green;
			countr++;
			getch();
			break;}
		else
		       {printf("\n\nWrong!!! The correct answer is B.7");
		       getch();
		       goto score;
		       break;}
        case 9:
		printf("\n\n\nQuel est le deuxieme plus grand continent sur Terre ?");
		printf("\n\nA. L'Afrique\t\tB.L'Amerique\n\nC. L'Asie\t\tD.L'Australie");
		if (toupper(getch())=='A')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green;
        countr++; getch();
			break;}
		else
		       {printf("\n\nWrong!!! The correct answer is A. L'Afrique");getch();
		       goto score;
		       break;}
        case 10:
		printf("\n\n\nQuel est le plus long fleuve du monde ?");
		printf("\n\nA.Nile\t\tB.Koshi\n\nC.Ganga\t\tD.Amazon");
		if (toupper(getch())=='A')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green;
			countr++;
			getch();
			 break;
			 }
		else{
                printf("\n\nWrong!!! The correct answer is A.Nile");getch();break;goto score;}

        case 11:
		printf("\n\n\nQuel est le plus grand ocean de la planete ?");
		printf("\n\nA.L'ocean Atlantique\t\tB.L'ocean Pacifique\n\nC.L'ocean Indien\t\tD.L'ocean Arctique");
		if (toupper(getch())=='B')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green
                countr++;getch();
			 break;}
		else
                {printf("\n\nWrong!!! The correct answer is B.L'ocean Pacifique");getch();
              break;goto score;}
        case 12:
		printf("\n\n\nQui a ecrit le roman Le Petit Prince ?");
		printf("\n\nA.Marcel Proust\t\tB.Antoine de Saint-Exupery City\n\nC.Charles Dickens\t\tD.Jules Verne");
		if (toupper(getch())=='B')
			  {printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green
			  countr++;getch();
                break;}
		else
              {printf("\n\nWrong!!! The correct answer is A.Antoine de Saint-Exupery");getch();
              break;goto score;}
		case 13:
		printf("\n\n\nQuel est le plus grand pays d'Afrique en termes de surface ?");
		printf("\n\nA.Le Nigeria\t\tB.Le Ghana\n\nC.Le Senegal\t\tD.L'Algerie");
		if (toupper(getch())=='D')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green
			countr++;getch();
			break;}
		else
		       {printf("\n\nWrong!!! The correct answer is D.Algerie");getch();
		       break;goto score;}

        case 14:
		printf("\n\n\nQui est le president des Etats-Unis depuis 2021 ?");
		printf("\n\nA.Barack Obama\t\tB.Joe Biden\n\nC.George Washington\t\tD.Donald Trump");
		if (toupper(getch())=='B')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green
			countr++;getch();
			 break;}
		else
		       {printf("\n\nWrong!!! The correct answer is B.Joe Biden");getch();
                break;goto score;}
case 15:
		printf("\n\n\nQuel groupe sanguin est connu comme le receveur universel ?");
		printf("\n\nA.A\t\tB.AB\n\nC.B\t\tD.O");
		if (toupper(getch())=='B')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green
			countr++;getch();
			 break;}
		else
		       {printf("\n\nWrong!!! The correct answer is B.AB");getch();
		       goto score;
		       break;}
		case 16:
		printf("\n\n\nQuelle est l'unite de mesure de la distance entre les etoiles ?");
		printf("\n\nA.Annee lumineuse\t\tB.Coulomb\n\nC.Mille nautique\t\tD.Kilometer");
		if (toupper(getch())=='A')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green
			countr++; getch();
			break;
			}
		else
		       {printf("\n\nWrong!!! The correct answer is A.Annee lumineuse");getch();
		       goto score;
		       break;}
		case 17:
		printf("\n\n\nLe pays celebre pour la danse Samba est........");
		printf("\n\nA.Bresil\t\tB.Venezuela\n\nC.Nigeria\t\tD.Bolivie");
		if (toupper(getch())=='A')
			{printf(GREEN "\nCorrect\n" RESET); // Print "Correct" in green
			countr++; getch();
			break;}
		else
            {printf("\n\nWrong!!! The correct answer is A.Bresil");getch();goto score;
		       break;}}}
	/* Affiche le score final et la récompense correspondante */
	score:
    system("cls");  // Efface la console
	score=(float)countr*100000;     // Calcul du score
	 // Si le score est compris entre 0 et 1 million
	if(score>0.00 && score<1000000)
	{
	   printf("\n\n\t\t**************** CONGRATULATION *****************");
	     printf("\n\t You won $%.2f",score);
	     goto go;}
	 // Si le score est supperieure à 1 million
	 else if(score>1000000.00)
	{
	    printf(YELLOW); // Change text color to yellow
	    printf("\n\n\n \t\t**************** CONGRATULATION ****************");
	    printf("\n\t\t\t\t YOU ARE A MILLIONAIRE!!!!!!!!!");
	    printf("\n\t\t You won $%.2f",score);
	    printf("\t\t Thank You!!");
	     printf(RESET); }// Reset text color to default
	// Si le score est inférieur à 0
	 else
        {
            printf(GREY); // Change text color to grey

        printf("\n\n\t******** SORRY YOU DIDN'T WIN ANY CASH ********\n");
	    printf("\n\t\t Thanks for your participation \n");
	    printf("\n\t\t TRY AGAIN \n");
	     printf(RESET); // Reset text color to default
	    goto go;

	    }


	go:
	puts("\n\n Press Y if you want to play next game");
	puts(" Press any key if you want to go main menu");
	if (toupper(getch())=='Y')
		goto home;
	else{
		edit_score(score,playername);
        goto mainhome;}}}
/* Affiche le score le plus élevé enregistré */
void show_record()
    {system("cls"); // Efface la console
	char name[20]; // Score du joueur
	float scr;
	FILE *f;
	f=fopen("score.txt","r"); // Ouvre le fichier "score.txt" en lecture
	fscanf(f,"%s%f",&name,&scr);  // Lit le nom et le score du joueur
	printf("\n\n\t\t*************************************************************");
	printf("\n\n\t\t %s has secured the Highest Score %0.2f $",name,scr);
	printf("\n\n\t\t*************************************************************");
	fclose(f); // Ferme le fichier
	getch();} // Attend l'appui sur une touche
	void reset_score()  // Cette fonction remet le score à 0
    {system("cls");
    // On déclare les variables sc et nm
    float sc;
	char nm[20];
	// On déclare le pointeur de fichier f
	FILE *f;
    // On ouvre le fichier "score.txt" en mode lecture/écriture
	f=fopen("score.txt","r+");
	// On lit les données du fichier et on les stock dans les variables nm et sc
	fscanf(f,"%s%f",&nm,&sc);
	// On remet le score à 0
	sc=0;
	// On écrit les données mises à jour dans le fichier
	fprintf(f,"%s,%.2f",nm,sc);
	// On ferme le fichier
    fclose(f);}
// Fonction qui affiche les règles du jeu
void help()
	{system("cls");
	// Affichage du titre de l'aide
    printf("\n\n                              HELP");
    printf("\n -----------------------------------------------------------------------------");
    printf("\n ----------------------------Quiz Game----------------------------------------");
	// Affichage des informations sur le jeu
    printf("\n>>Il y a deux tours dans le jeu, LE TOUR D'ECHAUFEMENT & LA MANCHE CHALLENGE");
    printf("\n>>Au cours de l'echauffement, 4 questions vous seront posees pour tester vos connaissances generales.");
    printf("\n>>Vous serez eligible au jeu si vous pouvez donner au moins 2");
    printf("\n>>Votre jeu commence par le TOUR DE CHALLENGE");
    printf("\n>>10 questions au total ; chaque bonne reponse sera recompensee par 100 000 $..");
    printf("\n>>De cette façon, vous pouvez gagner jusqu'a UN MILLION DE $...............");
    printf("\n>>On vous donne 4 options et vous devez appuyer sur A, B, C ou D pour choisir la bonne option.");
    printf("\n>>On vous posera continuellement des questions si vous continuez a donner les bonnes reponses.....");
	printf("\n\n\t***********************************BEST OF LUCK*************************************************");
	printf("\n\n\t***********************QUIZ GAME by  Bacem Dhib*************************************");}
// Fonction qui met à jour le score du joueur dans le fichier "score.txt"
void edit_score(float score, char plnm[20])
	{system("cls");
	float sc;
	char nm[20];
	FILE *f;
	f=fopen("score.txt","r");
	fscanf(f,"%s%f",&nm,&sc);
	if (score>=sc)
	  { sc=score;
	    fclose(f);
	    f=fopen("score.txt","w");
	    fprintf(f,"%s\n%.2f",plnm,sc);
	    fclose(f);}}
