#include <stdio.h>

int main() {
    // 1. Variable define kiya (Threshold)
    int threshold = 85;

    // 2. Variable ko 'exes' (Access) kiya pehli baar
    printf("Program 1 mein Threshold access kiya: %d\n", threshold);

    // 3. Variable ko 'Flash' (Save) kiya ek file mein
    FILE *file = fopen("threshold_data.txt", "w");
    
    if (file == NULL) {
        printf("Error: File open nahi ho paayi!\n");
        return 1;
    }
    
    // Value ko file mein write kiya
    fprintf(file, "%d", threshold);
    fclose(file);

    printf(">> Variable safalta purvak flash (save) ho gaya!\n");
    
    return 0;
}