# SD2 – Studentų pažymių skaičiuoklė

SD2 papildo SD1 (V0.1) studentų pažymių skaičiavimo programą grafine sąsaja.
Programa sukurta naudojant C++/CLI, „Windows Forms“ ir .NET Framework 4.7.2.

## Atlikti žingsniai

1. Sukurta forma su studento vardo, pavardės, namų darbų pažymių ir egzamino 
balo laukais.
2. Prijungti SD1 failai `Studentas.h` ir `Studentas.cpp`. Studentų duomenys 
saugomi bendrame `std::vector<studentas>` sąraše.
3. Pridėta įvesties patikra. Reikia įvesti vardą, pavardę, bent vieną namų
darbų pažymį ir egzamino balą. Pažymiai turi būti sveikieji skaičiai nuo 1 
iki 10.
4. Pridėtas TXT failų atidarymas per `OpenFileDialog`. Visas tekstas nuskaitomas
vienu kartu, o studentų objektai sukuriami atidarant failą. Įvedus studentą ranka,
objektas iš karto pridedamas prie to paties sąrašo.
5. Studentų duomenys ir rezultatai rodomi dviejuose atskiruose `TextBox` laukuose
su stulpelių antraštėmis ir eilių numeriais. Pasirinktą studentą galima pašalinti.
6. Rezultatai skaičiuojami iš studentų sąrašo. Išvedami du galutiniai balai pagal 
namų darbų vidurkį ir medianą. Abiem atvejais namų darbai sudaro 40 %, egzaminas – 
60 %. Rezultatai rikiuojami pagal vardą, o vardams sutapus – pagal pavardę.
7. Pridėtas meniu studentų duomenims ir rezultatams išsaugoti į atskirus TXT failus.
Failams pasirinkti naudojamas `SaveFileDialog`. Taip pat pridėti programos uždarymo 
ir informacijos apie programą meniu punktai.
8. Projektas pervadintas į SD2. Sukompiliuotos programos failas vadinasi `SD2.exe`.

## Paleidimas iš „Visual Studio“

1. Atidarykite `SD2/SD2.slnx`.
2. Pasirinkite `Release | x64` ir sukompiliuokite sprendimą.
3. Paleiskite programą ir įveskite studentą arba pasirinkite `File → Open File`.
4. Paspauskite **Skaiciuoti ir rikiuoti rezultatus**. Norėdami išsaugoti rezultatus,
pasirinkite `File → Save As Result`.

## Diegimas

Diegimo paketas sukurtas naudojant „Visual Studio Installer Projects“. Projekte 
`SD2.Setup` nustatyta `x64` platforma, į `Application Folder` pridėta pagrindinė 
SD2 projekto išvestis. Diegimo paketo savybėse įrašytas autoriaus vardas ir pavardė, 
o gamintoju nurodyta VVK.

1. Atsisiųskite `setup.exe` ir `SD2.Setup.msi` iš to paties projekto leidimo ir 
išsaugokite abu failus viename aplanke.
2. Paleiskite `setup.exe` ir atlikite diegimo vedlio veiksmus.
3. Atidarykite programą iš „Windows“ meniu **Pradžia**.

Numatytasis programos kelias yra `C:\Program Files\VVK\Aurimas_Šriubenas\SD2.exe`. 
Išbandžius diegimą patikrinta, kad programa įdiegta į šį aplanką ir paleidžiama iš
meniu **Pradžia**.
