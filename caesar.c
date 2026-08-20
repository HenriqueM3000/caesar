#include <stdio.h>
#include <string.h>
#include <cs50.h>
#include <ctype.h>
#include <stdlib.h>

int main(int argc, string argv[]){
    //validation
    if (argc != 2) {
        printf("Usage: ./caesar key\n");
        return 1; //error code.
    }
    for (int i = 0;i < strlen(argv[1]);i++){
        if(!isdigit(argv[1][i])){
            printf("Usage: ./caesar key\n");
            return 1;
        }
    }
    int key = atoi(argv[1]); //strtol é melhor do que usar atoi, pois strtol permite detectar erros e validar se a conversão foi bem-sucedida.
    string plaintext = get_string("plaintext: ");
    int leng = strlen(plaintext);

    printf("ciphertext: ");
    for(int i = 0; i < leng;i++){
        char c = plaintext[i];
        if(islower(c)){
            c = (c - 'a' + key) % 26 + 'a';
        }else if(isupper(c)){
            c = (c - 'A' + key) % 26 + 'A';
        }
        printf("%c", c);
    }
    printf("\n");
}


