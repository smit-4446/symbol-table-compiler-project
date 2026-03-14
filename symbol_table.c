#include <stdio.h>
#include <string.h>

struct symbol {
    char name[20];
    char type[20];
    char kind[20];
};

struct symbol table[50];
int count = 0;

void insert(char name[], char kind[], char type[]) {
    for(int i=0;i<count;i++) {
        if(strcmp(table[i].name,name)==0) {
            printf("Error: Redeclaration of %s\n",name);
            return;
        }
    }

    strcpy(table[count].name,name);
    strcpy(table[count].kind,kind);
    strcpy(table[count].type,type);
    count++;

    printf("Inserted successfully\n");
}

void lookup(char name[]) {
    for(int i=0;i<count;i++) {
        if(strcmp(table[i].name,name)==0) {
            printf("Identifier Found\n");
            printf("Name:%s Kind:%s Type:%s\n",
            table[i].name,
            table[i].kind,
            table[i].type);
            return;
        }
    }

    printf("Error: Undeclared identifier %s\n",name);
}

int main() {

    insert("sum","func","int");
    insert("a","var","int");

    lookup("a");
    lookup("b");

    return 0;
}