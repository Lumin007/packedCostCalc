#include <math.h>
#include <stdio.h>
#include <string.h>

void print_usage() {
    printf("Use -w Weight");
}

typedef struct {
    char street[30];
    char postal_code[10];
    char city[30];
} Adress;

typedef struct {
    float weight;
    float height;
    float length;
    float width;
    Adress a;
} Paket;

double price(const Paket *paket){
    double price = 0;
    if (paket->height <= 20 && paket->length <= 20 && paket->width <= 20 && paket->weight <= 2.0) {
        price = 4.90;
    }
    else if (paket->height > 100 || paket->length > 100 || paket->width > 100 || paket->weight > 31.5){
        price = 20.90;
    }
    else {
        price = 6.90;
    }
    return price;
}

int main(int argc, char* argv[]) {
    if (argc != 3) {
        printf("Error: Invalid number of arguments.\n");
        print_usage();
        return 1;
    }
    Paket paket;
    for (int i = 0; i < argc; i++) {
        if (strcmp(argv[i], "-w") == 0) {
            paket.weight = atof(argv[i + 1]);
        }
    }
    paket.height = 10;
    paket.length = 5;
    paket.width = 90;

    strcpy(paket.a.postal_code, "10553");
    strcpy(paket.a.street, "Beusselstraße");
    strcpy(paket.a.city, "Berlin");

    const double total_cost = price(&paket);

    printf("Adress: %s, %s %s\nCost: %.2f Euro\n", paket.a.street, paket.a.postal_code, paket.a.city, total_cost);

    return 0;
}