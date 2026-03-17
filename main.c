#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int getComputerChoice(){
    return (rand() % 3) +1;
}
int getUserChoiche(){
    int result = 0;
    do
    {
    printf("ROCK PAPER SICSSORS\n");
    printf("ENTER ROCK, PAPER OR SICSSORS\n");
    printf("1. ROCK\n");
    printf("2. PAPER\n");
    printf("3. SICSSORS\n");
    printf("ENTER YOUR CHOICE: ");
    scanf("%d", &result);
    } while (result < 1 || result > 3);
    
    return result;
}
void CheckWinner(int userchoice, int computerChoice){
    if (userchoice == computerChoice)
    {   printf("\n");
        printf("THE RESULT IS...\n");
        printf("IT IS A TIE!\n");
        printf("shibal man\n");
    }else if (userchoice == 1 && computerChoice == 3)
    {   printf("\n");
        printf("THE RESULT IS...\n");
        printf("YOU WIN\n");
        printf("ROCK BEATS SICSSORS!\n");
    }else if (userchoice == 2 && computerChoice == 1)
    {   printf("\n");
        printf("THE RESULT IS...\n");
        printf("YOU WIN\n");
        printf("PAPER BEATS ROCK!\n");
    }else if (userchoice == 3 && computerChoice == 2)
    {   printf("\n");
        printf("THE RESULT IS...\n");
        printf("YOU WIN\n");
        printf("SICSSORS BEAT PAPER!\n");
    }else{
        printf("\n");
        printf("THE RESULT IS...\n");
        printf("COMPUTER WINS!\n");
        printf("shibal\n");
        printf("algorithm gap\n");
    }
    
    
    
}

int main(){

    char playAgain = 'y';
    do
    {
        srand(time(NULL));
    int numero = rand() % 3;

    int userChoice = getUserChoiche();
    int computerChoice = getComputerChoice();
    
    

   switch (userChoice)
   {
   case 1:
    printf("\n");
    printf("YOU CHOOSE ROCK\n");
    break;
   
   case 2:
   printf("\n");
   printf("YOU CHOOSE PAPER\n");
    break;
    case 3:
    printf("\n");
    printf("YOU CHOOSE SICSSORS\n");
    break;
   }

   switch (computerChoice)
   {
   case 1:
   printf("\n");
    printf("COMPUTER CHOOSE ROCK\n");
    break;
   
   case 2:
   printf("\n");
   printf("COMPUTER CHOOSE PAPER\n");
    break;
    case 3:
    printf("\n");
    printf("COMPUTER CHOOSE SICSSORS\n");
    break;
   }

   CheckWinner(userChoice, computerChoice);
   printf("DO YOU WANNA PLAY AGAIN? y/n\n");
   scanf(" %c", &playAgain);
   getchar();
    } while (playAgain == 'y' || playAgain == 'Y');
    
    
    


    return 0;
}