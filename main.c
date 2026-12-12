#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main()
{
    int xw=0, ow=0, dw=0;
    char yn, mode;
     char xn[50], on[50];
    
    printf("***Welcome to Classic TIC TAC TOE GAME***\n");
    printf("Do you want to play with Human (H) or Computer (C)? ");
    scanf(" %c", &mode);

  if (mode == 'c')
    {
        sprintf(xn, "Computer");
        printf("Enter Name of Player O (You): ");
        scanf("%s", on);
    }
    else 
  {
     printf("Enter Name of Player X: ");
     scanf("%s", xn);
     printf("Enter Name of Player O: ");
     scanf("%s", on);
  }
    do {
        int t,d;
        char n[10]= {"0123456789"};
        
        for(int i=1; i<=9; i++)
        {
            n[i] = '0' + i;
        }

        for(t=0; t<=9; t++)
        {

            system("cls");
            printf("===========================================================\n");
            printf("||            !!Classic Tic-Tac-Toe Game!!               ||\n");
            printf("===========================================================\n");
            printf("                    |     |     \n");
            printf("                 %c  |  %c  |  %c  \n",n[1],n[2],n[3]);
            printf("                    |     |    \n");
            printf("               -----+-----+-----\n");
            printf("                    |     |     \n");
            printf("                 %c  |  %c  |  %c  \n",n[4],n[5],n[6]);
            printf("                    |     |    \n");
            printf("               -----+-----+-----\n");
            printf("                    |     |     \n");
            printf("                 %c  |  %c  |  %c  \n",n[7],n[8],n[9]);
            printf("                    |     |    \n");


            if ((n[1]==n[2] && n[2]==n[3] && n[3]=='o') ||
                (n[4]==n[5] && n[5]==n[6] && n[6]=='o') ||
                (n[7]==n[8] && n[8]==n[9] && n[9]=='o') ||
                (n[1]==n[5] && n[5]==n[9] && n[9]=='o') ||
                (n[3]==n[5] && n[5]==n[7] && n[7]=='o') ||
                (n[1]==n[4] && n[4]==n[7] && n[7]=='o') ||
                (n[2]==n[5] && n[5]==n[8] && n[8]=='o') ||
                (n[3]==n[6] && n[6]==n[9] && n[9]=='o'))

            {
                printf("Congratulations %s (O) Win the Match!!\n", on);
                ow = ow + 1;
                break;
            }


            
            if ((n[1]==n[2] && n[2]==n[3] && n[3]=='x') ||
                (n[4]==n[5] && n[5]==n[6] && n[6]=='x') ||
                (n[7]==n[8] && n[8]==n[9] && n[9]=='x') ||
                (n[1]==n[5] && n[5]==n[9] && n[9]=='x') ||
                (n[3]==n[5] && n[5]==n[7] && n[7]=='x') ||
                (n[1]==n[4] && n[4]==n[7] && n[7]=='x') ||
                (n[2]==n[5] && n[5]==n[8] && n[8]=='x') ||
                (n[3]==n[6] && n[6]==n[9] && n[9]=='x'))

                {
                   printf("Congratulations %s (X) Win the Match!!\n", xn);
                xw = xw + 1;
                break;
                }
                else if (t==9)
                {
                    printf("The Match is Draw!\n");
                    dw = dw + 1;
                    break;
                
        }
            if(t % 2 == 0 && t < 9)
              
            {
                if (mode == 'c' || mode == 'C')
                {
                    printf("Computer (X) is thinking...\n");
                    Sleep(5479);

                    int moveFound = 0;

                for (int i = 1; i <= 9; i++) {
                        if (n[i] != 'x' && n[i] != 'o')
                            {
                            char backup = n[i];
                            n[i] = 'x';
                            if ((n[1]==n[2] && n[2]==n[3] && n[3]=='x') || (n[4]==n[5] && n[5]==n[6] && n[6]=='x') ||
                                (n[7]==n[8] && n[8]==n[9] && n[9]=='x') || (n[1]==n[5] && n[5]==n[9] && n[9]=='x') ||
                                (n[3]==n[5] && n[5]==n[7] && n[7]=='x') || (n[1]==n[4] && n[4]==n[7] && n[7]=='x') ||
                                (n[2]==n[5] && n[5]==n[8] && n[8]=='x') || (n[3]==n[6] && n[6]==n[9] && n[9]=='x')) 
                            {
                                d = i;
                                moveFound = 1;
                                n[i] = backup;
                                break;
                            }
                            n[i] = backup;
                        }
                    }

                    if (!moveFound) {
                        for (int i = 1; i <= 9; i++) {
                            if (n[i] != 'x' && n[i] != 'o') {
                                char backup = n[i];
                                n[i] = 'o';
                                if ((n[1]==n[2] && n[2]==n[3] && n[3]=='o') || (n[4]==n[5] && n[5]==n[6] && n[6]=='o') ||
                                    (n[7]==n[8] && n[8]==n[9] && n[9]=='o') || (n[1]==n[5] && n[5]==n[9] && n[9]=='o') ||
                                    (n[3]==n[5] && n[5]==n[7] && n[7]=='o') || (n[1]==n[4] && n[4]==n[7] && n[7]=='o') ||
                                    (n[2]==n[5] && n[5]==n[8] && n[8]=='o') || (n[3]==n[6] && n[6]==n[9] && n[9]=='o')) {
                                    d = i;
                                    moveFound = 1;
                                    n[i] = backup;
                                    break;
                                }
                                n[i] = backup;
                            }
                        }
                    }
                    
             if (!moveFound) {
                        if (t == 0) {
                            d = 1;
                        }
                        else if (t == 2) {

                            if (n[3] != 'x' && n[3] != 'o') d = 3;
                            else if (n[7] != 'x' && n[7] != 'o') d = 7;
                            else if (n[9] != 'x' && n[9] != 'o') d = 9;
                        }


                        else if (t == 4)
                        {

                            if (n[3] != 'x' && n[3] != 'o') d = 3;
                            else if (n[9] != 'x' && n[9] != 'o') d = 9;
                            else if (n[7] != 'x' && n[7] != 'o') d = 7;
                        }
                        else
                            {

                            if (n[2] != 'x' && n[2] != 'o') d = 2;
                            else if (n[4] != 'x' && n[4] != 'o') d = 4;
                            else if (n[8] != 'x' && n[8] != 'o') d = 8;
                            else if (n[6] != 'x' && n[6] != 'o') d = 6;
                            else
                            {

                                for (int i = 1; i <= 9; i++)
                                {
                                    if (n[i] != 'x' && n[i] != 'o') { d = i; break; }
                                }
                            }
                        }
                    }
                }



                 
     


                
                else
                {
                    printf("%s (X) This is Your Turn: ", xn);
                    scanf("%d", &d);
                }
            }
                else if(t % 2 != 0 && t < 9)
                {
                    printf("%s (O) This is Your Turn: ", on);
                    scanf("%d", &d);
                }

                if (d > 0 && d < 10 && n[d] != 'o' && n[d] != 'x')
                {
                    if(t%2==0)
                        n[d] = 'x';
                    else
                        n[d] = 'o';
                }
                else
                {
                   if (!((mode == 'c' || mode == 'C') && t % 2 == 0))
                   {
                    printf("Invalid Input\n");
                   Sleep(2000);
                   }
                    t--;
                    continue;

                }
            


  }
        printf("Would You Like to Play Again? (Y/N): ");
        scanf(" %c", &yn);



    }



while(yn=='y');

printf("Final Score:\n");
printf("Number of Times %s (X) Win: %d\n", xn, xw);
printf("Number of Times %s (O) Win: %d\n", on, ow);
printf("Number of Draw Matches: %d\n",dw);


return 0;








}









