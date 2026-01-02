#include <stdio.h>
void scanDangerZones(int grid[][100], int rows, int cols) {
   printf("Danger zones found at:\n");
   for(int i = 0; i < rows; i++) {
    for(int j = 0; j < cols; j++) {
        if(grid[i][j] == 1) {
          printf("Row %d, Column %d\n", i, j);
      }
    }
  }
}

int main() {
    int rows, cols;
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    printf("Enter number of columns: ");
    scanf("%d", &cols);
    
    int grid[100][100];
    
    printf("Enter elements of the grid (0 for safe, 1 for danger):\n");
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            scanf("%d", &grid[i][j]);
        }
    }
    
    scanDangerZones(grid, rows, cols);
    
    return 0;
}
