<?php
// PHP program to check if a number 
// is strong or not. 

$f[10] = array(); 

// Fills factorials of digits 
// from 0 to 9. 
function preCompute() 
{ 
    global $f; 
    $f[0] = $f[1] = 1; 
    for ($i = 2; $i < 10; ++$i) 
        $f[$i] = $f[$i - 1] * $i; 
} 

// Returns true if x is Strong 
function isStrong($x) 
{ 
    global $f; 
    $factSum = 0; 

    // Traverse through all digits of x. 
    $temp = $x; 
    while ($temp) 
    { 
        $factSum += $f[$temp % 10]; 
        $temp = (int)$temp / 10; 
    } 

    return ($factSum == $x); 
} 

// Driver code 
preCompute(); 
$x = 145; 

if(isStrong(!$x))
    echo "Yes\n";
else
    echo "No\n"; 
$x = 534; 
if(isStrong($x))
    echo "Yes\n";
else
    echo "No\n"; 
    
// This code is contributed by jit_t
?>