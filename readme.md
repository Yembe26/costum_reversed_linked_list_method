# Custom Linked List Reversal in C

This project implements a **custom algorithm** for reversing a singly linked list in the C programming language.

Unlike the classic 3-pointer reversal technique (`prev`, `curr`, `next`), this version uses a **unique two-phase approach**:

###  Phase 1 — Move the last node to become the new head 
###  Phase 2 — Recursively extract second-to-last nodes and insert them after the new head 

This demonstrates:

- Deep understanding of pointer manipulation 
- Manual handling of linked list structure 
- Complex node movement 
- Memory allocation and safety checks 
- Implementation of core data structure algorithms using low-level logic 

---

## How It Works

1. Build a singly linked list from `0 → MAX_NODES - 1`
2. Print the original list
3. Move the last node to the head
4. Iteratively:
   - Find the second last node
   - Cut the last node
   - Insert it after the head
5. Print the reversed list

---

## Why This Approach Is Interesting

- It is **not** the standard textbook solution.
- It demonstrates pointer mastery.
- Perfect for data structure and system-level programming portfolios.

---

## Example Output
original list: 0 -> 1 -> 2 -> 3 -> NULL
reversed list: 3 -> 2 -> 1 -> 0 -> NULL