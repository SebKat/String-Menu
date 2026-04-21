/*
Sebastian Katra
This program mimics Microsoft Word functionalities
*/

#include <stdio.h>
#include <string.h>

char UPPER(char word[]);
char lower(char word[]);
void capitalize(char word[]);
char reverse(char word[], char blank_word[]);
int countVowels(char word[]);
void printWithMask(char word[] , char mask[]);
char replace(char word[], char second_word[]);

int main(){
    char word[101] = "cse1310";
    char second_word[101] = {};
    char blank_word[101] ={};
    char mask[101] = {};
    char choice='o';
    int ct = -999;

    printf("The word is: %s\n", word);
    printf("Select your choice of processing to be done to this word.\n");
    do{
        printf("e - exit\n");
        printf("u - UPPERCASE\n");
        printf("l - lowercase\n");
        printf("c - capitalize\n");
        printf("p - print in reverse order\n");
        printf("v - count vowels (case insensitive: recognizes both uppercase and lowercase)\n");
        printf("m - mask (give mask for what letters to be displayed and which not)\n");
        printf("r - replace word (update word)\n");
        printf("Enter your choice: ");
        scanf(" %c", &choice);

        switch(choice){
        case 'e':
            break;
        case 'E':
            break;
        case 'u' :
            UPPER(word);
            break;
        case 'U' :
            UPPER(word);
            break;
        case 'l' :
            lower(word);
            break;
        case 'L' :
            lower(word);
            break;
        case 'c' :
            capitalize(word);
            break;
        case 'C' :
            capitalize(word);
            break;
        case 'p' :
            reverse(word, blank_word);
            printf("\n");
            break;
        case 'P' :
            reverse(word, blank_word);
            printf("\n");
            break;
        case 'v' :
            countVowels(word);
            ct=countVowels(word);
            printf("Count of vowels: %d\n", ct);
            break;
        case 'V' :
            countVowels(word);
            ct=countVowels(word);
            printf("Count of vowels: %d\n", ct);
            break;
        case 'm' :
            printf("The word will be printed below. Under each letter put a 0 (to hide it) or 1 (to show it)\n");
            printf("%s  Enter mask below: \n", word);
            scanf("%s", mask);
            //int L1 = strlen( word );
            //int L2 = strlen( mask );
            if( strlen (word) != strlen (mask) ){
                printf("Invalid: mask and word do not have the same length!\n");
            }
            else{
                printWithMask(word, mask);
                printf("\n");
            }
            break;
        case 'M' :
            printf("The word will be printed below. Under each letter put a 0 (to hide it) or 1 (to show it)\n");
            printf("%s  Enter mask below: \n", word);
            scanf("%s", mask);
            if( strlen (word) != strlen (mask) ){
                printf("Invalid: mask and word do not have the same length!\n");
            }
            else{
                printWithMask(word, mask);
                printf("\n");
            }
            break;
        case 'r' :
            printf("Enter a new word: ");
            scanf("%s", second_word);
            replace(word, second_word);
            break;
        case 'R' :
            printf("Enter a new word: ");
            scanf("%s", second_word);
            replace(word, second_word);
            break;
        }
        printf("Now the word is: %s\n\n", word);

        }
         while (choice!= 'e' && choice!='E' );

        printf("Bye\n");
        return 0;
    }

    char UPPER(char word[101])
    {
        int count;
        int length = strlen( word );
        for( count=0 ; length>count ; count++ ){
            if('a'<=word[count] && word[count]<='z'){
            word[count] = word[count] + ('A'-'a');
            }
        }
        return *word;
    }

    char lower(char word[101])
    {
        int count;
        int length = strlen( word );
        for( count=0 ; length>count ; count++ ){
            if('A'<=word[count] && word[count]<='Z'){
                word[count] = word[count] - ('A'-'a');
            }
        }
        return *word;
    }

    void capitalize(char word[101])
    {
        if('a'<=word[0] && word[0]<='z'){
            word[0]=word[0] + ('A'-'a');
        }
        //return word;
    }

    char reverse(char word[101], char blank_word[101])
    {
        int L = 0;
        strcpy(blank_word, word);
        L = strlen( word );
        int count = -1;

        while(L>=0){
            L--;
            count++;
            printf("%c", word[L]);
        }
        return *word;
    }

    int countVowels(char word[101])
    {
        int count;
        int ct=0;
        int length = strlen( word );

        for( count = 0 ; length > count ; count++){
            if( word[count]=='a' || word[count]=='A' || word[count]=='e' || word[count]=='E' || word[count]=='i' || word[count]=='I' || word[count]=='o' || word[count]=='O' || word[count]=='u' || word[count]=='U'){
                ct++;
            }
            }
        return ct;
    }

    void printWithMask(char word[101], char mask[101])
    {
        int count1;
        int count2=0;
        int length = strlen( word );

        for( count1 = 0 ; count1<length ; count1++ ){
            if( mask[count1] != '1' ){
                printf("-");
            }
            else{
                printf("%c", word[count2]);
            }
            count2++;
        }
    }

    char replace(char word[101], char second_word[101])
    {
        strcpy(word, second_word);
        return *word;
    }
