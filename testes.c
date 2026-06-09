#include <stdio.h>
#include "wug.h"
#include "util.h"   

int main() {
    int genoma1[16] = {1, 0, 1, 1, 1, 0, 0, 1, 0, 1, 0, 0, 1, 1, 0, 0}; 
    int genoma2[16] = {0, 0, 1, 0, 0, 1, 0, 0, 1, 1, 0, 1, 0, 0, 1, 1}; 
    int genoma3[16] = {1, 1, 0, 1, 1, 0, 0, 0, 0, 1, 1, 0, 1, 1, 0, 0}; 
    int genoma4[16] = {0, 0, 1, 0, 1, 0, 1, 1, 1, 0, 0, 1, 1, 0, 1, 0}; 
    int genoma5[16] = {0, 0, 1, 0, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 1, 1}; 
    int genoma6[16] = {0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 1, 1, 1, 1}; 
    int genoma7[16] = {1, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1, 0, 1, 0}; 
    int genoma8[16] = {0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1}; 
    int genoma9[16] = {1, 0, 1, 1, 1, 0, 0, 1, 0, 1, 0, 0, 0, 1, 0, 0};
    int genoma10[16] = {1, 0, 1, 1, 1, 0, 0, 1, 0, 1, 0, 0, 1, 1, 0, 0};

    wug_t* wug1 = create_wug(genoma1, M);
    wug_t* wug2 = create_wug(genoma2, F);
    wug_t* wug3 = create_wug(genoma3, M);
    wug_t* wug4 = create_wug(genoma4, F);
    wug_t* wug5 = create_wug(genoma5, M);
    wug_t* wug6 = create_wug(genoma6, F);
    wug_t* wug7 = create_wug(genoma7, M);
    wug_t* wug8 = create_wug(genoma8, F);
    wug_t* wug9 = create_wug(genoma9, M);
    wug_t* wug10 = create_wug(genoma10, F);

    wug_t* population[10];
    int size = 0;

    insert_ranked(population, wug1, &size, 5);
    insert_ranked(population, wug2, &size, 5);
    insert_ranked(population, wug3, &size, 5);
    insert_ranked(population, wug4, &size, 5);
    insert_ranked(population, wug5, &size, 5);
    insert_ranked(population, wug6, &size, 5);
    insert_ranked(population, wug7, &size, 5);
    insert_ranked(population, wug8, &size, 5);
    insert_ranked(population, wug9, &size, 5);
    insert_ranked(population, wug10, &size, 5);

    printf("\nPopulacao de wugs: %d\n", size);

    print_population(population, size);

    printf("\nPopulacao de superwugs: %d\n", report_population(population, size));

    free(wug1);
    free(wug2);
    free(wug3);
    free(wug4);
    free(wug5);
    free(wug6);
    free(wug7);
    free(wug8);
    free(wug9);
    free(wug10);

    return 0;

}