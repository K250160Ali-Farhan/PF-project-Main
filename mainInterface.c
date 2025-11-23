#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

// Module 6:
void speakDateAndTime(void);
void speakDateAndTime(void){
    time_t currentTime;
    time(&currentTime);
    char dateAndTime[100];
    strcpy(dateAndTime, ctime(&currentTime));
    char command[200];
    sprintf(command, "espeak -s 120 \"%s\"",dateAndTime);
    printf("Current time: %s", dateAndTime);
    system(command);
    
}


int main()
{
    // Welcome Texts:
    char welcomingText[100] = "Welcome, To the most advanced Text-to-Speech and vice-versa converter";
    char commandwelcomingText1[200];
    sprintf(commandwelcomingText1, "espeak -s 180 \"%s\"", welcomingText);
    system(commandwelcomingText1);

    char welcomingText2[100] = "Please proceed to the menu";
    char commandwelcomingText2[200];
    sprintf(commandwelcomingText2, "espeak -s 180 \"%s\"", welcomingText2);
    system(commandwelcomingText2);

    // Menu Design & Display:
    printf("Enter \'1\' for: Text-to-Speech Converter \nEnter \'2\' for: Greetings\nEnter \'3\' for: Daily Motivation \nEnter \'4\' for: Fun & Play\nEnter \'5\' to: Challenge Yourself \nEnter \'6\' for: Current Date & Time\n");
    int optionNumber;
    printf("Enter the Option Number below: \n");
    scanf("%d", &optionNumber);
    while (optionNumber < 1 || optionNumber > 6)
    {
        printf("Enter the Option Number in the range of (1-4) below: \n");
        scanf("%d", &optionNumber);
    }
    if (optionNumber == 1)
    {
        char text[100];
        char command[200];

        system("espeak \"\"");

        printf("Enter the text: \n");
        system("espeak \"Enter the text or enter quit if you want to quit the program: \n\"");
        while (1)
        {

            if (fgets(text, sizeof(text), stdin) == NULL)
                break;
            text[strcspn(text, "\n")] = '\0';

            if (strcmp(text, "quit") == 0)
            {
                system("espeak -s 190 \"Quitting the program\"");
                break;
            }

            sprintf(command, "espeak \"%s\"", text);
            system(command);
        }
    }
    else if(optionNumber==6){
        speakDateAndTime();
    }
    return 0;
}