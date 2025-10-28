#include "conio.h"
#include <iostream>
#include <random>
#include <windows.h>

int main() {

    SetThreadAffinityMask(GetCurrentThread(), 1ULL);
    int value = 1000 - 7;
    std::mt19937_64 rndGenerator(12345);
    std::uniform_int_distribution<int> rndDistribution(-(value/2), (value/2));

    for(int c = 0; c<10;c++)
    {
        int count = value;
        int *array = new int[count];



        for (int i = 0; i < count; i++) {

            array[i] = rndDistribution(rndGenerator);
        }


        /*
        for (int i = 0; i < count; i++) {
            printf("%d\n", array[i]);
        }*/

        int psum = 0, nsum = 0;

        unsigned long long t0 = __rdtsc();

        for (int i = 0; i < count; i++) {
            if (array[i] > 0) {
                psum += array[i];
            } else {
                nsum += array[i];
            }
        }

        unsigned long long t1 = __rdtsc();

        delete[] array;


        unsigned long long dt = t1 - t0;
        //printf("%d)", c+1);
        printf("%llu\n", dt);

    }



    getch();
    return 0;

}
