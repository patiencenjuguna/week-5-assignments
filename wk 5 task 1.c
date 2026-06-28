//program that fulfills your requirements for the weekly revenue tracker

/*
Name:Patience Ann Wairimu
Reg no:BDSA-03-0017/2026
Version 1
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    
    // =====================
    // PART 1: 1D Array - Weekly Revenue Tracker
    // =====================
    float revenue[7];
    float total = 0, average;
    
    printf("=== Weekly Revenue Tracker ===\n");
    for (int i = 0; i < 7; i++) {
        printf("Enter revenue for day %d: ", i + 1);
        scanf("%f", &revenue[i]);
        total += revenue[i];
    }
    
    average = total / 7;
    printf("\nTotal Weekly Revenue: %.2f\n", total);
    printf("Average Daily Revenue: %.2f\n", average);
    
    // =====================
    // PART 2: 2D Array - Room Occupancy (One Branch)
    // =====================
    int occupancy[5][10];
    srand(time(NULL));
    
    printf("\n=== Room Occupancy - One Branch ===\n");
    
    // Simulate random occupancy
    for (int i = 0; i < 5; i++)
        for (int j = 0; j < 10; j++)
            occupancy[i][j] = rand() % 2; // 0 or 1
    
    for (int i = 0; i < 5; i++) {
        int occupied = 0, vacant = 0;
        for (int j = 0; j < 10; j++) {
            if (occupancy[i][j] == 1)
                occupied++;
            else
                vacant++;
        }
        printf("Floor %d: Occupied = %d, Vacant = %d\n",
               i + 1, occupied, vacant);
    }
    
    // =====================
    // PART 3: 3D Array - Multiple Branches
    // =====================
    int chain[3][5][10];
    int totalOccupied = 0;
    
    printf("\n=== All Branches Occupancy ===\n");
    
    // Assign random occupancy
    for (int b = 0; b < 3; b++)
        for (int f = 0; f < 5; f++)
            for (int r = 0; r < 10; r++)
                chain[b][f][r] = rand() % 2;
    
    // Count total occupied rooms
    for (int b = 0; b < 3; b++)
        for (int f = 0; f < 5; f++)
            for (int r = 0; r < 10; r++)
                if (chain[b][f][r] == 1)
                    totalOccupied++;
    
    printf("Total Occupied Rooms Across All Branches: %d\n", totalOccupied);
    printf("(Out of %d total rooms)\n", 3 * 5 * 10);
    
    return 0;
}