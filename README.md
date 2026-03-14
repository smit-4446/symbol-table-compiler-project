Symbol Table for Semantic Analysis (Compiler Design)

📌 Project Overview
This project implements a Symbol Table used in the Semantic Analysis phase of a compiler.
The symbol table stores information about identifiers such as variables and functions and helps detect semantic errors.

The system uses a hierarchical (tree-based) structure to support static scoping.

🎯 Objectives
Design a symbol table structure for a compiler.
Implement static scoping.
Manage nested scopes.
Detect semantic errors such as:
Redeclaration of identifiers
Use of undeclared identifiers


⚙️ Features
Insert identifiers into the symbol table.
Lookup identifiers in current and parent scopes.
Enter a new scope.
Exit the current scope.
Detect redeclaration errors.
Detect undeclared identifiers.


🧠 Symbol Table Entry Format
<identifier, kind, type>
Example:
<sum, func, int>
<a, var, int>

| Identifier | Kind     | Type |
| ---------- | -------- | ---- |
| sum        | function | int  |
| a          | variable | int  |


🏗 System Architecture
Source Code
     ↓
Lexical Analyzer
     ↓
Syntax Analyzer
     ↓
Semantic Analyzer
     ↓
Symbol Table


🌳 Tree-Based Scope Representation
Global Scope
   |
   |---- sum() function
   |        |
   |        |---- b : variable

   🔄 Symbol Table Operations

Insert
Adds a new identifier to the current scope.
Lookup
Searches for an identifier in the current scope and parent scopes.

Enter Scope
Creates a new scope when entering a function or block.

Exit Scope
Returns to the parent scope when leaving a block.

⚠️ Semantic Errors Detected
Redeclaration Error
int a;
int a;

Undeclared Identifier
b = 10;
Variable used without declaration.


🛠 Technologies Used
C Programming Language.
Compiler Design Concepts.
Symbol Table Data Structure.

👨‍💻 Author
Smit Prajapati
B.Tech Computer Engineering
C.K. Pithawala College of Engineering & Technology