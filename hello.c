#include <stdio.h>

void saluta(const char *nome) {
    printf("Ciao, %s!\n", nome);
}

int main(int argc, char *argv[]) {
    if (argc > 1)
        saluta(argv[1]);
    else
        printf("Ciao, Git!\n");
    printf("Laboratorio di Sistemi Operativi\n");
    return 0;
}
