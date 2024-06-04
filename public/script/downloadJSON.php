<?php
//Force le Téléchargement du JSON 
session_start();
if (file_exists('../images/vendeur/photoProfil/'.$_SESSION['idVendeur'].'/catalogue/catalogue.json')){
    header("Content-disposition: attachment; filename=catalogue.json");
    header("Content-Type: x/y\n"); 
    readfile('../images/vendeur/photoProfil/'.$_SESSION['idVendeur'].'/catalogue/catalogue.json');
    die();
}

?>