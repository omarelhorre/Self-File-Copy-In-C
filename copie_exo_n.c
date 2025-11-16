#include <stdio.h>
#include <stdlib.h>
void copier(FILE* File1,FILE* File2){
    int c = fgetc(File1);
    while(c!=EOF){
        fputc(c,File2);
        c = fgetc(File1);}
}

void main(void){
    FILE* file1;
    FILE* file2;
    file1=fopen("exo_n.c","r");
    if (file1==NULL){
        perror("error");
        exit(EXIT_FAILURE);
    }
    file2=fopen("copie_exo_n.c","w");
    if (file2==NULL){
        perror("error");
        exit(EXIT_FAILURE);
    }
    copier(file1,file2);
    fclose(file1);
    fclose(file2);
}