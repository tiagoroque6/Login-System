# 🔐 Login System Console Application

## Português

Uma aplicação simples em C++ que simula um sistema de registo e login com encriptação de palavra-passe por cifra de César, guardando os dados num ficheiro `.txt`.

## Funcionalidades:
* Registo de utilizador com login e palavra-passe
* Validação de login e palavra-passe não vazios
* Palavra-passe não pode conter espaços
* Encriptação da palavra-passe com cifra de César antes de guardar
* Armazenamento persistente de utilizadores em `passwords.txt`
* Login com verificação de credenciais contra o ficheiro
* Suporte a múltiplos utilizadores registados
* Menu interativo com 3 opções

## Este projeto é simples porque:
* Não utiliza classes — apenas funções e `main`
* Não possui interface gráfica (corre apenas na consola)
* A encriptação é básica — cifra de César com shift fixo
* Foi desenvolvido como prática de ficheiros e lógica de autenticação

## Conceitos aplicados:
* Leitura e escrita de ficheiros (`ifstream`, `ofstream`, `ios::app`)
* Cifra de César para encriptação e desencriptação
* Manipulação de strings (`find`, `substr`, `find_last_of`)
* Estruturas de repetição (`while`)
* Validação de input do utilizador (`getline`, `cin.ignore`)

## Formato do ficheiro `passwords.txt`:
```
utilizador:sdvvzrug
admin:dgplq
```
*(as palavras-passe são guardadas encriptadas)*

## Como correr:
1. Compilar: `g++ main.cpp -o login`
2. Executar: `login.exe`

---

## English

A simple C++ console application that simulates a registration and login system with Caesar cipher password encryption, storing data in a `.txt` file.

## Features:
* User registration with login and password
* Validation for empty login and password
* Password cannot contain spaces
* Password encrypted with Caesar cipher before saving
* Persistent storage of users in `passwords.txt`
* Login with credential verification against the file
* Supports multiple registered users
* Interactive menu with 3 options

## This project is simple because:
* It uses no classes — only functions and `main`
* It has no graphical interface (console-based only)
* The encryption is basic — Caesar cipher with fixed shift
* Created as a file handling and authentication logic practice project

## Applied concepts:
* File reading and writing (`ifstream`, `ofstream`, `ios::app`)
* Caesar cipher for encryption and decryption
* String manipulation (`find`, `substr`, `find_last_of`)
* Repetition structures (`while` loops)
* User input validation (`getline`, `cin.ignore`)

## `passwords.txt` file format:
```
username:sdvvzrug
admin:dgplq
```
*(passwords are stored encrypted)*

## How to run:
1. Compile: `g++ main.cpp -o login`
2. Run: `login.exe`
