#include <stdio.h>
#include <math.h>

float round_to_nearest(float value, float nearest) {
    return roundf(value / nearest) * nearest;
}

int main() {
    float per1 = 88.0;
    float per2 = 95.0;

    float squat;
    float squat1;
    float squat2;

    float bench;
    float bench1;
    float bench2;

    float deadlift; 
    float deadlift1;
    float deadlift2;

    printf("Enter your final squat goal: \n");
    scanf("%f", &squat);
    squat = round_to_nearest(squat, 2.5);

    printf("Enter your final bench goal: \n");
    scanf("%f", &bench);
    bench = round_to_nearest(bench, 2.5);

    printf("Enter your final deadlift goal: \n");
    scanf("%f", &deadlift);
    deadlift = round_to_nearest(deadlift, 2.5);
    printf("\n");
    
    squat1 = round_to_nearest((squat * per1) / 100.0, 2.5);
    squat2 = round_to_nearest((squat * per2) / 100.0, 2.5);
    printf("Opener: %g\nSecond: %g\nFinal: %g\n", squat1, squat2, squat);
    printf("\n");


    bench1 = round_to_nearest((bench * per1) / 100.0, 2.5);
    bench2 = round_to_nearest((bench * per2) / 100.0, 2.5);
    printf("Opener: %g\nSecond: %g\nFinal: %g\n", bench1, bench2, bench);
    printf("\n");


    deadlift1 = round_to_nearest((deadlift * per1) / 100.0, 2.5);
    deadlift2 = round_to_nearest((deadlift * per2) / 100.0, 2.5);
    printf("Opener: %g\nSecond: %g\nFinal: %g\n", deadlift1, deadlift2, deadlift);

    return 0;
}