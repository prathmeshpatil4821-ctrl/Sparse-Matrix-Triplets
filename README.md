# Sparse Matrix Triplets

Enter row and column counts (1–20 each), then integer entries in row-major order. Output nonzero entries with 1-based row and column indices.

**How it works:** Scan the matrix from top left and save only nonzero cells as (row, column, value) tuples.

```sh
g++ -std=c++17 -Wall -Wextra -Werror -pedantic sparse.cpp -o sparse
printf '%s\n' '2 3 0 5 0 -2 0 7' | ./sparse
```
Expected:
```text
Nonzero: 3
1 2 5
2 1 -2
2 3 7
```
