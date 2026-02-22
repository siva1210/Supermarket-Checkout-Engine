 Supermarket Checkout Engine 🛒

 Overview
This project is a C++ console application that simulates a real-world supermarket checkout system. It calculates the total bill for a cart of items, processes dynamic discount codes, and includes a wallet-based payment validation system. 

The core focus of this project was to implement clean code architecture by adhering to the **DRY (Don't Repeat Yourself)** principle and safely modifying data across functions.

 Features
* **Automated Cart Scanning:** Uses a `for` loop to efficiently calculate the sum of an array containing item prices.
* **Dynamic Discount System:** Processes string-based VIP coupon codes to apply tiered discounts:
  * `5050`: 10% Discount
  * `007`: 5% Discount
  * `FREE`: 100% Discount
  * Invalid codes automatically default to standard pricing.
* **Payment Validation:** Prompts the user for payment and calculates if they have sufficient funds, returning either a success message or the remaining balance required.

 Concepts Mastered
1. **Pass-by-Reference (`&`):** Securely updating the `totalamount` variable inside a void function without needing a `return` statement.
2. **Control Flow (`if/else if/else`):** Routing logic based on dynamic user string inputs.
3. **Variable Scope Management:** Keeping local variables (like `Paidamount`) strictly inside the functions that need them to prevent memory leaks and logical overlap in `main()`.
4. **Code Refactoring (DRY):** Consolidating repetitive loops and payment checks into single, efficient code blocks.

 💻 How to Run
1. Clone the repository or download the `supermarket.cpp` file.
2. Compile the code using a C++ compiler (e.g., GCC):
   ```bash
   g++ supermarket.cpp -o supermarket
