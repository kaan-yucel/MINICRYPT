#include <stdio.h>
#include <string.h>

void encryption_ASCII(char message[100],char encrypted_message[100]);
void decryption_ASCII(char message[100], char decrypted_message[100]);

int main()
{
    int choice;
    int *p = &choice;
    char message[100];
    char encrypted_message[100];
    char decrypted_message[100];

    printf("=============\n  MINICRYPT\n=============\n\n");
    while(1){
    printf("1 - Encrypt message\n2 - Decrypt message\n3 - Exit\nSelect an option:\n");

    while (1) {
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }
       
        if (*p == 1) {
            printf("Encryption selected.\n\n");
            break;
        }
        else if (*p == 2) {
            printf("Decryption selected.\n");
            break;
        }
        else if (*p == 3) {
            printf("Exiting program...\n");
            return 0;
        }
        else {
            printf("Invalid option!\n");
            printf("Enter a valid choice:\n");
        }
    }

    if (*p == 1) {
        getchar();
        while (1) {
            printf("Enter your message to encrypt:\n");
            fgets(message, sizeof(message), stdin);
            if (strchr(message, '\n') == NULL) {
                while (getchar() != '\n');
                printf("Your message is too long!\n");
                continue;
            }
            else if(message[0] == '\n'){
                printf("Message cannot be empty: \n");
                continue;
            }
            else {
                break;
            }
        }
    encryption_ASCII(message, encrypted_message);
    printf("Your encrypted message: %s\n", encrypted_message);
    }
    else if(*p == 2){
        getchar();
        while (1) {
            printf("Enter your message to decrypt:\n");
            fgets(message, sizeof(message), stdin);
            if (strchr(message, '\n') == NULL) {
                while (getchar() != '\n');
                printf("Your message is too long!\n");
                continue;
            }
            else if(message[0] == '\n'){
                printf("Message cannot be empty: \n");
                continue;
            }
            else {
                break;
            }
        }
    decryption_ASCII( message,  decrypted_message);
    printf("Your decrypted message: %s\n", decrypted_message);   
    }  
}
}

void encryption_ASCII(char message[100], char encrypted_message[100])
{
    for (int i = 0; i < strlen(message); i++)
    {
        if (message[i] >= 'A' && message[i] <= 'Z')
        {
            if (message[i] == 'X') {
                encrypted_message[i] = 'A';
            }
            else if (message[i] == 'Y') {
                encrypted_message[i] = 'B';
            }
            else if (message[i] == 'Z') {
                encrypted_message[i] = 'C';
            }
            else {
                encrypted_message[i] = message[i] + 3;
            }
        }
        else if (message[i] >= 'a' && message[i] <= 'z')
        {
            if (message[i] == 'x') {
                encrypted_message[i] = 'a';
            }
            else if (message[i] == 'y') {
                encrypted_message[i] = 'b';
            }
            else if (message[i] == 'z') {
                encrypted_message[i] = 'c';
            }
            else {
                encrypted_message[i] = message[i] + 3;
            }
        }
        else
        {
            encrypted_message[i] = message[i];
        }
    }
    encrypted_message[strlen(message)] = '\0';
}

void decryption_ASCII(char message[100], char decrypted_message[100]){
    for(int i = 0; i<strlen(message); i++){
        if (message[i] >= 'A' && message[i] <= 'Z'){
            if(message[i]== 'A'){
                decrypted_message[i] = 'X';
            }
            else if(message[i]=='B'){
                decrypted_message[i] = 'Y';
            }
            else if(message[i]=='C'){
                decrypted_message[i] = 'Z';
            }
            else{
                decrypted_message[i] = message[i] - 3;
            }
        }
        else if (message[i] >= 'a' && message[i] <= 'z'){
            if(message[i]== 'a'){
                decrypted_message[i] = 'x';
            }
            else if(message[i]=='b'){
                decrypted_message[i] = 'y';
            }
            else if(message[i]=='c'){
                decrypted_message[i] = 'z';
            }
            else{
                decrypted_message[i] = message[i] - 3;
            }
        }
        else{
            decrypted_message[i] = message[i];
        }
    }
    decrypted_message[strlen(message)] = '\0';
}