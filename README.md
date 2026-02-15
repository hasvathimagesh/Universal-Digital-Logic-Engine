# Universal-Digital-Logic-Engine
A modular C++ simulation engine for Digital Electronics fundamentals. 

## 🚀 Overview
As a first-year ECE student , I developed this project to bridge the gap between Hardware Logic and Software Engineering. This engine simulates the behavior of fundamental logic gates and uses them to construct complex combinational circuits like Half-Adders and Full-Adders.

## 🛠️ Features
- **Basic Gates:** AND, OR, NOT, XOR.
- **Universal Gates:** NAND, NOR (Capable of representing any boolean function).
- **Combinational Circuits:** Fully functional Half-Adder and Full-Adder implementations.
- **Object-Oriented Design:** Built using C++ Classes for modularity and scalability.

## 📐 Circuit Logic
The engine follows the standard boolean equations for binary addition:
- **Sum (S):** $A \oplus B \oplus C_{in}$
- **Carry Out ($C_{out}$):** $(A \cdot B) + (C_{in} \cdot (A \oplus B))$

## 💻 How to Run
1. Ensure you have a C++ compiler (GCC, Clang, or MSVC).
2. Clone this repository.
3. Compile using: `g++ main.cpp -o LogicEngine`
4. Run the executable: `./LogicEngine`

## 📈 Future Scope
- Implementation of Multi-bit Ripple Carry Adders.
- Sequential Logic simulation (Flip-Flops and Counters).
- Performance optimization for large-scale circuit simulations.

---
**Author:** Hasvathi Magesh 
**Institution:** Chennai Institute of Technology (CIT)
