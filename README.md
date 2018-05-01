# Insertion Sort in C++

Insert each value into the sorted prefix, shifting larger values right. Equal values keep their relative order.

## Big O complexity

O(n) best-case time and O(n²) average and worst-case time. Extra space is O(1).

## Run with C++17

```sh
c++ -std=c++17 demo.cpp -o demo
./demo
c++ -std=c++17 tests.cpp -o tests
./tests
```

Example output

```text
-2
0
4
4
5
```
