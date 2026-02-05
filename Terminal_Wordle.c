#include<stdio.h>
#include<conio.h>
#include<string.h>
#include<ctype.h>
void wordle(int size, int wordsize)//size for no of letters, wordsize = size+1 (+1 for null character)
{
    char word[wordsize];
    char guessed_word[wordsize];

    printf("\n\n Enter %d letter word in lowercase: ",size);//check if entered word length is same as case
    scanf("%s",word);
        if (strlen(word)!= size)
            printf("The word must be exactly %d letters long. Try again. \n",size);
        if(islower(*word)==0)
        {
            printf("\n the word must be in lower case only ");
            getch();
        }
        else
        {
           printf("\033[2J\033[H");
            fflush(stdout);//to clear screen so that entered word is not seen by the player who will guess

    for (int attempt=0;attempt<size;attempt++)
    {
        int posc[10]={0}, posw[10]={0};
        printf("\n\n\n Enter a word of %d letters in lowercase:  ",size);
        scanf("%s", guessed_word);

        if (strlen(guessed_word)!= size)//check if entered word length is same as case
        {
            printf("The word must be exactly %d letters long. Try again. \n",size);
            attempt--;
            continue;
        }

        if(islower(*guessed_word)==0)
        {
            printf("\n the word must be in lower case only ");
            attempt--;
            continue;
        }

        if (strcmp(guessed_word,word)==0)//to check entered guessedword is same as word
        {
            printf("\n\n You Guessed the Word Correctly! Congratulations. \n");
            break;
        }

        int correct_position[10]={0};//array for correct position checking, initialize all elements to 0
        int wrong_position[10]={0};//array for wrong position checking, initialize all elements to 0
        int is_present[10]={0};//array for not present at all checking, initialize all elements to 0

        for (int i=0;i<size;i++)
        {
            if (guessed_word[i]==word[i])//to check letter present at correct position
            {
                correct_position[i]=1;
                is_present[i]=1;
            }
        }

        for (int i=0;i<size;i++)
        {
            if (correct_position[i])
            {
                posc[i]=1;
            }
            else
            {
                int found=0;
                for (int j=0;j<size;j++)
                {
                    if (guessed_word[i]==word[j]&&!correct_position[j]&&!is_present[j])
                    {
                        found=1;
                        is_present[j]=1;
                        posw[i]=1;
                        break;
                    }
                }
            }
        }
        printf("\n\n");
        for(int i=0;i<size;i++)
        {
           if(posc[i]==1)
           {
              printf("\033[32m  %c\033[0m",guessed_word[i]);//letter in green colour
           }
           else if(posw[i]==1)
           {
              printf("\033[33m  %c\033[0m",guessed_word[i]);//letter in yellow colour
           }
           else
           {
              printf("\033[31m  %c\033[0m",guessed_word[i]);//letter in red colour
           }

        }
        if(attempt==size-1)
            printf("\n\n\n You lost. Better luck next time ");
    }

        printf("\n\n\n The Word was \033[32m%s\033[0m ",word);//word will be displayed in green
        getch();
        }
        printf("\033[2J\033[H");
        fflush(stdout);//to clear screen to start new game
}

void five()
{
   wordle(5,6);
}

void six()
{
    wordle(6,7);
}

void seven()
{
    wordle(7,8);
}

void eight()
{
    wordle(8,9);
}

void nine()
{
    wordle(9,10);
}

void ten()
{
    wordle(10,11);
}

int main()
{
    int ch;
    while(1)
    {
    printf("\n\033[34m Rules: \033[0m\n if letter is present at correct position then letter will be highlighted by Green colour \033[32m A \033[0m\n");
    printf(" if letter is present but at wrong position then letter will be highlighted by Yellow colour \033[33m A \033[0m\n");
    printf(" if letter is not present at all then letter will be highlighted by Red colour \033[31m A \033[0m\n");
    printf("\n\n Enter Choice\n 1. 5 letter word\n 2. 6 letter word\n 3. 7 letter word\n 4. 8 letter word\n 5. 9 letter word\n 6. 10 letter word\n 7. Exit\n\n");
    scanf("%d",&ch);
    switch(ch)
    {
       case 1:
       five();
       break;
       case 2:
       six();
       break;
       case 3:
       seven();
       break;
       case 4:
       eight();
       break;
       case 5:
       nine();
       break;
       case 6:
       ten();
       break;
       case 7:
       return 0;
       default:
        five();
    }
    }
}

