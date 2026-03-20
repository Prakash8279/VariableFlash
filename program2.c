#include <stdio.h>

int main() {
    int threshold_read;

    printf("Dusra program start ho raha hai...\n");

    // 1. File se variable ko read karne ke liye open kiya
    FILE *file = fopen("threshold_data.txt", "r");
    
    if (file == NULL) {
        printf("Error: File nahi mili. Kripya pehle program1 run karein.\n");
        return 1;
    }

    // Value ko read karke variable mein save kiya
    fscanf(file, "%d", &threshold_read);
    fclose(file);

    // 2. Variable ko phir se 'exes' (Access) kiya alag program mein
    printf("Program 2 mein wahi Threshold access kiya: %d\n", threshold_read);

    // Logic check
    if (threshold_read > 80) {
        printf("Status: Threshold limit cross ho gayi hai!\n");
    } else {
        printf("Status: Normal range.\n");
    }

    return 0;
}