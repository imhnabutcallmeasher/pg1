#include <iostream>
#include <cstdlib>
#include <ctime>

void fillBombs(int bombs[][40], int row, int col) {
    for (int r = 0; r < row; ++r) {
        for (int c = 0; c < col; ++c) {
            bombs[r][c] = rand() % 15; // example random range
        }
    }
}

int main() {
    srand(time(0));

    int bombs[2][40];
    fillBombs(bombs, 2, 40);

    // print test
    for (int r = 0; r < 2; ++r) {
        for (int c = 0; c < 40; ++c)
            std::cout << bombs[r][c] << ' ';
        std::cout << '\n';
    }
}
