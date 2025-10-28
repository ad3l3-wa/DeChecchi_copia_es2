#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* duplicate(const char* str) {
    int lunghezza = strlen(str);
    char* copia = (char*)malloc((lunghezza + 1) * sizeof(char));

    if (copia == NULL) {
        printf("errore");
        return NULL;
    }
    for (int i = 0 ; i<(lunghezza+1); i++) {
        copia[i] = str[i];
    }
    return copia;


}


int main(void) {
    char str[] = "banananina";
    char* str2 = duplicate(str);
    if (str2 == NULL) {
        return 1;
    }
    printf("originale: %s\n", str);
    printf("copia: %s\n", str2);
    free(str2);
    return 0;
}