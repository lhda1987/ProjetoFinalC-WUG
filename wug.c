#include "wug.h"
#include <stdlib.h>

wug_t* create_wug(int genome[16], gender_t gender) {
    wug_t* novo_wug = (wug_t*)malloc(sizeof(wug_t));
    if (!novo_wug) {
        return NULL;
    }

    //Copia o genoma do wug
    for (int i = 0; i < 16; i++) {
        novo_wug->genome[i] = genome[i];
    }

    //Atribui o genero do wug
    novo_wug->gender = gender;

    return novo_wug;
}

void genome2features(const int genome[16], int features[4]) {
    
    //Tabela dos supergenes
    int supertInteligencia[4] = {1, 1, 1, 1};
    int superBeleza[4] = {0, 0, 1,0};
    int superForca[4] = {1, 0, 0, 0};
    int superVelocidade[4] = {1, 0, 1, 0};

    //Extração dos genes de cada wug
    int g_inteligencia[4] = {genome[0], genome[2], genome[7], genome[13]};
    int g_beleza[4] = {genome[1], genome[6], genome[9], genome[10]};
    int g_forca[4] = {genome[3], genome[8], genome[11], genome[15]};
    int g_velocidade[4] = {genome[4], genome[5], genome[12], genome[14]};
    
    int comparacao;

    comparacao = 1;
    for (int i = 0; i < 4; i++) {
        if (g_inteligencia[i] != supertInteligencia[i]) {
            comparacao = 0;
            break;
        }
    }
    features[0] = comparacao;

    comparacao = 1;
    for (int i = 0; i < 4; i++) {
        if (g_beleza[i] != superBeleza[i]) {
            comparacao = 0;
            break;
        }
    }
    features[1] = comparacao;

    comparacao = 1;
    for (int i = 0; i < 4; i++) {
        if (g_forca[i] != superForca[i]) {
            comparacao = 0;
            break;
        }
    }
    features[2] = comparacao;

    comparacao = 1;
    for (int i = 0; i < 4; i++) {
        if (g_velocidade[i] != superVelocidade[i]) {
            comparacao = 0;
            break;
        }
    }
    features[3] = comparacao;
}

int rank(const wug_t* w) {
    int features[4];
    genome2features(w->genome, features);

    //Conta os supergenes
    int rank = 0;
    for (int i = 0; i < 4; i++) {
        if (features[i] == 1) {
            rank++;
        }
    }

    return rank;
}

bool insert_ranked(wug_t** population, wug_t* w, int* size, int capacity) {
    int w_rank = rank(w);

    //Analisa se novo wug deve entrar na população
    if (*size == capacity && w_rank <= rank(population[*size - 1])) {
        return true;
    }

    int pos = *size;
    while (pos > 0 && rank(population[pos - 1]) < w_rank) {
        pos--;
    }

    if (*size < capacity) {
        (*size)++;
    }

    for (int i = *size - 1; i > pos; i--) {
        population[i] = population[i - 1];
    }

    population[pos] = w;

    return false; 
}

void print_wug(wug_t *w, int ordem) {
    char *genome_str = array_string(w->genome, 16);
    int features[4];
    genome2features(w->genome, features);
    int w_rank = rank(w);

    printf("%d | %c | Genoma: %s | Caracteristicas: %d %d %d %d | Rank: %d\n",
        ordem, w->gender, genome_str, features[0], features[1], features[2], features[3], w_rank);
    free(genome_str);
}

void print_population(wug_t** population, const int size) {
    for (int i = 0; i < size; i++) {
        print_wug(population[i], i);
    }
}

int report_population(wug_t** population, const int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        int features[4];
        genome2features(population[i]->genome, features);
        if (features[0] == 1 && features[1] == 1 && features[2] == 1 && features[3] == 1) {
            count++;
        }
    }
    return count;
}
