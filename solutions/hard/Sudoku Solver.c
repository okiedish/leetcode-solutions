// Title: Sudoku Solver
            // Difficulty: Hard
            // Language: C
            // Link: https://leetcode.com/problems/sudoku-solver/


                // No digit worked here
                return false;
            }
        }
    }

    // No empty cells left
    return true;
}

void solveSudoku(char** board, int boardSize, int* boardColSize) {
    solve(board);
}

