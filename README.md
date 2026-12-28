# 🛒 NightShop99 : épicerie en C

**Mon tout premier projet de programmation**, réalisé seul en première année à l'ESIEA.

NightShop99 simule une épicerie de nuit dans le terminal : on choisit ses articles avec un code, ils tombent dans les paniers, puis on passe à la caisse.

## Fonctionnalités

- 45 articles répartis en 3 rayons : fruits, légumes et viandes
- Sélection par code (`F00`, `L05`, `V12`...)
- Rangement au hasard dans l'un des 2 paniers, de 9 places chacun
- 3 exemplaires maximum par article
- Total mis à jour après chaque achat
- Paiement avec calcul de la monnaie à rendre
- Messages d'erreur : code inconnu, limite atteinte, montant invalide ou insuffisant

## Lancer le programme

Il faut Linux ou WSL, avec `gcc`, et un terminal d'au moins 110 colonnes sur 50 lignes qui affiche les emojis.

```bash
git clone https://github.com/ibrahim-nasef/epicerie-c.git
cd epicerie-c
gcc -Wall epicerie.c -o epicerie
./epicerie
```

## Utilisation

1. Taper le code d'un article, puis Entrée.
2. Taper `FIN` pour passer à la caisse (automatique si les 2 paniers sont pleins).
3. Saisir le montant donné : la monnaie s'affiche.

## Notions utilisées

- Tableaux à plusieurs dimensions et chaînes de caractères
- Boucles, conditions et fonctions
- Vérification des saisies de l'utilisateur
- Séquences ANSI pour placer le texte dans le terminal

## Fichiers

- `epicerie.c` : le code du programme
- `maquette.txt` : l'interface affichée à l'écran

## Pistes d'amélioration

- Regrouper code, emoji et prix dans une `struct`
- Remplacer les longs `switch` par un calcul de position
- Découper le `main` en plusieurs fonctions

## Auteur

Ibrahim Nasef, étudiant ingénieur à l'ESIEA (promotion 2030)
