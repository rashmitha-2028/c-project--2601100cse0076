# Budget Guard

## About the Project
I built this C program (`budget_guard.c`) to track daily expenses across four categories: Food, Transport, Study, and Personal. 
Whenever you add an expense, it updates how much you've spent in that category and lets you check what's left.
It also catches basic mistakes like negative amounts or invalid days (anything outside 1–31)
It also gives a warning when you're getting close to or going over your budget limit.

## How to Run It
To compile and run `budget_guard.c` using `gcc`:

```bash
gcc budget_guard.c -o budget_guard
./budget_guard
```
## Sample Output
```text
1. Add expense
2. Check budget
3. Quit
> 1
Title: Snacks
Category: Food
Amount: 250
Day (1-31): 15

1. Add expense
2. Check budget
3. Quit
> 2
Food: spent 250.00, limit 1000.00, left 750.00
Transport: spent 0.00, limit 500.00, left 500.00
Study: spent 0.00, limit 800.00, left 800.00
Personal: spent 0.00, limit 500.00, left 500.00
```
