# ♟️ Movimentos de Xadrez em C

Simulação dos movimentos das peças de xadrez usando **C**, explorando recursividade, loops aninhados e controle de fluxo.

Projeto desenvolvido como desafio da disciplina de **Programação em C** — ADS, Estácio.

---

## 🎯 O que o programa faz

Simula o movimento de 4 peças no tabuleiro, imprimindo no console a direção de cada casa percorrida:

| Peça | Movimento | Técnica |
|------|-----------|---------|
| ♖ Torre | 5 casas para a direita | Recursividade |
| ♗ Bispo | 5 casas na diagonal (cima + direita) | Recursividade + Loops aninhados |
| ♛ Rainha | 8 casas para a esquerda | Recursividade |
| ♞ Cavalo | Em "L" (2 cima + 1 direita) | Loops aninhados com `continue` e `break` |

---

## 🖥️ Saída esperada

```
=== Torre ===
Direita
Direita
Direita
Direita
Direita

=== Bispo ===
Cima
Direita
Cima
Direita
Cima
Direita
Cima
Direita
Cima
Direita

=== Rainha ===
Esquerda
Esquerda
Esquerda
Esquerda
Esquerda
Esquerda
Esquerda
Esquerda

=== Cavalo ===
Cima
Cima
Direita
```

---

## 🧠 Conceitos aplicados

- **Recursividade** — Torre, Bispo e Rainha usam funções que chamam a si mesmas até o caso base (`casas == 0`)
- **Loops aninhados** — Bispo usa loop externo (vertical) + loop interno (horizontal)
- **Controle de fluxo** — Cavalo usa `continue` para empilhar os movimentos de subida e `break` ao finalizar

---

## ▶️ Como executar

**Pré-requisito:** GCC instalado

```bash
# Compilar
gcc xadrez.c -o xadrez

# Executar
./xadrez
```

---

## 📁 Estrutura

```
📦 xadrez-em-c
 ┣ 📄 xadrez.c    # Código fonte principal
 ┗ 📄 README.md
```

---

## 👤 Autor

**Angelo Morozini**  
ADS — 1º Semestre | Estácio  
Mogi das Cruzes, SP