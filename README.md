input file (System.in) stating “tower” of scales.
Each line = one scale, with: Scale name 
Left pan content (either a number = mass in kg, or another scale name )
right pan content ( mass or another scale name )
output = for each scale - ScaleName, ExtraMassOnLeft, ExtraMassOnRight
 
 output = alphabetical (same as input order in the problem).
 
 assumptions
 1) each pan has eithet scale or mass 
 2) input file is moderate like 2 mb or so ( this made me take desition to go with dynamic programing )
 3) by lokking examples order matters 
 
remarks :
1) I went with Dynamic programing instead of iterative , simple recursive approach is rulled out because of reputative scales or nodes, 
2)I used https://www.onlinegdb.com/ to code and test , because i use mac , I could use VS code  but I frequently use https://www.onlinegdb.com/ , thats why i need to give input as CLI instead of reading from file , hope that does not matter 
 
Time complexity O(n)
space complexity O(n)
