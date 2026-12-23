// Laceyann Demus 
// CSE 1320
// Description The intent of this program is to create a parking lot sensor through pointers and arrays and derefrencing.

#include <stdio.h>



void occupySpace(int* space)
{
    *space = 1;     //TODO modified 
}

int countOccupied(int* spaces, int size)
{
    int count = 0;                 
    for (int i = 0; i < size; i++)
    {
        if (*(spaces + i) == 1)     //TODO modified 
        {
            count++;
        } 
    }
    return count;
}

int main(void)
{
    int spaces[5] = { 0, 1, 0, 0, 1 };

    printf("Parking Lot:\n");

    for (int i = 0; i < 5; i++)
    {
        printf("Space %d: %s\n",
            i + 1,
            spaces[i] ? "Occupied" : "Available");
    }

    // Space 3 becomes occupied

    occupySpace(&spaces[2]);

    int occupied = countOccupied(spaces, 5);

    printf("\nTotal occupied: %d\n", occupied);

    return 0;
}


