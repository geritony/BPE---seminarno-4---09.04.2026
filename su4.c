#include <stdio.h>
#include <stdlib.h>

void zad1(){

    int arr[50][50]; 
    int n, m;

    printf("Vavedete broi redove i koloni:\n");
    scanf("%d %d", &n, &m);
    
    printf("Vavedete elementi:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    int narastvasht = 1;
    int namalqvasht = 1;

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m - 1; j++) {
            if(arr[i][j] >= arr[i][j + 1]) { 
                narastvasht = 0;
            }
        }
    }

    for(int j = 0; j < m; j++) { 
        for(int i = 0; i < n - 1; i++) { 
            if(arr[i][j] <= arr[i + 1][j]) { 
                namalqvasht = 0;
            }
        }
    }

    
    if(narastvasht){
        printf("Narastva vav vsichki redove\n");
    } else {
        printf("Ne narastva vav vsichki redove.\n");
    }

    if(namalqvasht){ 
        printf("Namalqva vav vsichki koloni.\n");
    } else {
        printf("Ne namalqva vav vsichki koloni.\n");
    }

}

void zad2(){

    int arr[50][50];
    int n, m;

    printf("Vavedete broi redove i koloni:\n");
    scanf(" %d %d", &n, &m);

    printf("Vavedete elementi:\n");
    for(int i = 0; i < n;i++){
        for(int j = 0; j < m; j++){
            scanf(" %d", &arr[i][j]);
        }
    }
 
    int value = arr[0][0];
    int maxSum = arr[0][1] + arr[1][0] + arr[1][1];
 
 
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            int currSum = 0;
            for(int ni = i - 1; ni <= i+1; ni++){
                for(int nj = j - 1; nj<= j + 1; nj++){
                    if(ni >=0 && nj >=0 && ni < n && nj < m && ni != i && nj!=j){
                        currSum+= arr[ni][nj];
                    }
                }
            }
 
            if(currSum > maxSum){
                maxSum = currSum;
                value = arr[i][j];
            }
        }
    }
 
    printf("Max suma %d okolo chisloto %d\n", maxSum, value);
    
}

void zad3(){

    int arr[50][50];
    int n, m;

    printf("Vavedete broi redove i koloni:\n");
    scanf(" %d %d", &n, &m);

    printf("Vavedete elementi:\n");
    for(int i = 0; i < n;i++){
        for(int j = 0; j < m; j++){
            scanf(" %d", &arr[i][j]);
        }
    }
 
    int minRow =0, minEl = arr[0][0];
    int maxRow = 0, maxEl = arr[0][0];
 
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(arr[i][j] > maxEl){
                maxEl=arr[i][j];
                maxRow= i;
            }
            if(arr[i][j] < minEl){
                minEl = arr[i][j];
                minRow = i;
            }
        }
    }
 
    for(int j = 0; j< m; j++){
        int temp = arr[minRow][j];
        arr[minRow][j] = arr[maxRow][j];
        arr[maxRow][j] = temp;
    }
    
}

void zad4(){

    printf("Vavedete broi hora i broi priqtelstva:\n");
    int n, m;
    scanf("%d %d", &n, &m);

    int friendsCount[100001] = {0};

    for(int i = 0; i < m; i++) {
        int a, b;
        printf("Vavedete %d dvoiki priqtelstva:\n", m);
        scanf("%d %d", &a, &b);

        if(a >= 1 && a <= n && b >= 1 && b <= n) {
            friendsCount[a]++;
            friendsCount[b]++;
        }
    }

    int x;
    printf("Vavedete nomera na choveka, chiito broi priqtelstva da vidim:\n");
    scanf("%d", &x);

    if(x >= 1 && x <= n) {
        printf("Priqteli: %d\n", friendsCount[x]);
    } else {
        printf("Nevaliden chovek.\n");
    }
}

void zad5(){

    int arr[1000];
    int size = 0;
    int command, x;

    printf("Komandi: 1 (Add), 2 (Delete), 3 (Smallest), 0 (Exit)\n");

    while (scanf("%d", &command) == 1 && command != 0) {
        if (command == 1) {
            printf("Dobavete chislo:\n");
            scanf("%d", &x);
            
            int i = size - 1;
            while (i >= 0 && arr[i] > x) {
                arr[i + 1] = arr[i];
                i--;
            }
            arr[i + 1] = x;
            size++;
            printf("Dobaveno chislo: %d\n", x);

        } else if (command == 2) {
            printf("Iztriite vsichki sreshtaniq na chisloto:\n");
            scanf("%d", &x);
            int count = 0;
            for (int i = 0; i < size; i++) {
                if (arr[i] == x) {
                    for (int j = i; j < size - 1; j++) {
                        arr[j] = arr[j + 1];
                    }
                    size--;
                    i--; 
                    count++;
                }
            }
            printf("Iztriti sreshtaniq %d: %d broq\n", x, count);

        } else if (command == 3) {
            printf("Koe po red nai-malko chislo iskate da vidim:\n");
            scanf("%d", &x);
            if (x >= 1 && x <= size) {
                printf("%d-toto nai-malko chislo e: %d\n", x, arr[x - 1]);
            } else {
                printf("Nqma tolkova nalichni elementi\n");
            }
        }
        
        printf("\nSledvashta komanda: ");
    }
}

void zad6(){

    int n;
    printf("Kolko elementi shte imame v masiva:\n");
    scanf("%d", &n);

    int *arr1 = (int*)malloc(sizeof(int) * n);
    int *arr2 = NULL; 
    int size2 = 0;    
    int size1 = 0;    
    for(int i = 0; i < n; i++){
        int current;
        printf("Vavedi elementi:\n");
        scanf("%d", &current);

        int is_prime = 1;
        if (current < 2) is_prime = 0;
        for(int j = 2; j * j <= current; j++){
            if(current % j == 0){
                is_prime = 0;
                break;
            }
        }

        if(is_prime){
            size2++;
            int* temp = (int*)realloc(arr2, sizeof(int) * size2);
            if(temp != NULL) {
                arr2 = temp;
                arr2[size2 - 1] = current;
            }
        } else {
            arr1[size1] = current;
            size1++;
        }
    }

    printf("Masiv 1 (bez prosti): ");
    for(int i = 0; i < size1; i++){
        printf("%d ", arr1[i]);
    }

    printf("\nMasiv 2 (samo prosti): ");
    for(int i = 0; i < size2; i++){
        printf("%d ", arr2[i]);
    }

    free(arr1);
    free(arr2);
    
}

void zad7(){

    int arr[50][50];
    int n, m;

    printf("Vavedete broi redove i koloni [3-50]: ");
    scanf("%d %d", &n, &m);

    printf("Vavedete elementite na matricata (%d x %d):\n", n, m);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    int maxSum = 0;
    int startR = 0;
    int startC = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            maxSum += arr[i][j];
        }
    }

    for (int i = 0; i <= n - 3; i++) {
        for (int j = 0; j <= m - 3; j++) {
            
            if (i == 0 && j == 0) {
                continue;
            }

            int currentSum = 0;
            for (int r = i; r < i + 3; r++) {
                for (int c = j; c < j + 3; c++) {
                    currentSum += arr[r][c];
                }
            }

            if (currentSum > maxSum) {
                maxSum = currentSum;
                startR = i;
                startC = j;
            }
        }
    }

    printf("\nPodmatricata 3x3 s maksimalna suma (%lld) e:\n", maxSum);
    for (int i = startR; i < startR + 3; i++) {
        for (int j = startC; j < startC + 3; j++) {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }
    
}

void zad8(){

    int size = 10;
    int *arr1 = (int*)malloc(sizeof(int) * size);

    if (arr1 == NULL) return 1;

    printf("Vuvedete 10 chisla:\n");
    for(int i = 0; i < size; i++) {
        scanf("%d", &arr1[i]);
    }

    int val, pos;
    printf("Vuvedete stoinost i poziciq (0 za krai):\n");
    
    while(scanf("%d", &val) == 1 && val != 0) {
        if (scanf("%d", &pos) != 1) break;

        int *temp = (int*)realloc(arr1, (size + 1) * sizeof(int));
        
        arr1 = temp;

        if (pos < 0) pos = 0;
        if (pos > size) pos = size;

        for(int i = size; i > pos; i--) {
            arr1[i] = arr1[i - 1];
        }

        arr1[pos] = val;
        size++;
    }

    printf("\nIzxod:");
    for(int i = 0; i < size; i++) {
        printf(" %d", arr1[i]);
    }
    printf("\n");

    free(arr1);
    
}

int main(){
    int n;
    printf("Vavedete nomer na zadacha:\n");
    scanf( "%d", &n);

    switch(n){

        case 1:{
            zad1();
        break;
        }

        case 2:{
            zad2();
        break;
        }

        case 3:{
            zad3();
        break;
        }

        case 4:{
            zad4();
        break;
        }

        case 5:{
            zad5();
        break;
        }

        case 6:{
            zad6();
        break;
        }

        case 7:{
            zad7();
        break;
        }

        case 8:{
            zad8();
        break;
        }
    }
    return 0;
}