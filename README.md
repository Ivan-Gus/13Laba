# 13Laba

### 1. Условие задачи. 

5. Составить программу, которая во введенной пользователем строке удаляет первую букву каждого слова.

### Алгоритм.

1. **Начало**

2. Задать исходные данные:

   `str[100]` - массив для хранения строки.

  `i` - индекс для чтения исходной строки.
  
  `j` - индекс для записи в результирующую строку.
  
  `n` - флаг начала нового слова (1 - новое слово, 0 - продолжение слова).

3. Ввод строки с  клавиатуры.

4. Удаление символа новой строки `\n`.

5. Обработка строки:
  
   Для каждого символа в строке:
   
   Если символ - пробел:
   
   Копирум пробел в результат.
   
   Устанавливаем флаг n=1.
   
   Если символ не пробел:
   
   Если n=1 - пропускам 1 символ.
   
   Если n=0 - копируем символ в результат.

6. Вывод результата.

7. **Конец**

### Блок-схема
!![Блок-схема алгоритма](Lab13.png)

(https://viewer.diagrams.net/?tags=%7B%7D&lightbox=1&highlight=0000ff&edit=_blank&layers=1&nav=1&title=Lab13.png&dark=auto#R%3Cmxfile%3E%3Cdiagram%20name%3D%22%D0%A1%D1%82%D1%80%D0%B0%D0%BD%D0%B8%D1%86%D0%B0%20%E2%80%94%201%22%20id%3D%22vKg7L8X21BIwSFlcxruJ%22%3E7Vxbc5s6EP4t54HpUzxIQlwe40uTTKdnMifTpn3KUKMYGgwejB2nv%2F4IAwYkajAFC9PMZIi0CGHtft9qtZItoclydxOYK%2FuzbxFXgrK1k9BUghDIQKP%2FIslbKoFGLFkEjpXIMsGD84ukDRPpxrHIutAw9H03dFZF4dz3PDIPCzIzCPzXYrNn3y2%2BdWUuCCd4mJsuL310rNCOpTrUMvktcRZ2%2BmagJuNbmmnjZCRr27T815wIzSQ0CXw%2FjEvL3YS4kfZSvcTPffzN3cMHC4gX1nlgcos%2FfdG%2BPl3pd09PX0PHtn10BeNetqa7SQYsTWXJmEbXsSxNgaRraZlex%2FvrLBlQ%2BJZqib6JGoRWxq%2B2E5KHlTmP7rxSUFCZHS5dWgO0yH%2FoZBxbEoRklxMlg7gh%2FpKEwRttktxFMo4feSsi5TUzD0ib2DnTqEk7M0HE4tBzpjRaSPR2gg4VXoecfjzrOgIjrc1dc7125kW1BP7Gs0j0EpnWyM4Jv0XlEU5q35N2UXm6yzWbvqUVjw4l91BU%2FZ6%2Flz22r6XP%2FdYgxGKIEZrBgiRtHn1l9uXl8fZupzx4d8b6478viyuUDNvfBHNShTnevDn7YZk3XyoLiGuGzrb42cpsmrzh3nfoyDL0qHDE4ocBRjyA5Lk8oZiuFCQf7yjWGNfRHmSHgTfHHUTl5L1OSBpdYyLjPZFVobSFhjbCoKAwHZdQF5bYXm%2BBuuDHzdPsP8%2F%2F9gtd3322rfuXwLzSWqdu2zTMs%2B4oChi%2BiuNXkRSa0ZBdkOkIAKUzeh1zZzlsrMPgYKocQujEvoqK1Hqm6xLXXwTmkjZckcChH4IE7L377EYV8Z6dHUmjooyIHOtKoHOciAXVGjVp2MYMWqpqfgZ1CrzIKbtIt1puq2VtAU20unDbXuvZ98IUZFQX4zWlVirQ977KytXmm2C7fzSNSM4bq3CBSYnXzMcgx8hdGdMoQn2pVnSBCm4aqUCmo%2B4ilVItqqWuFI8dCU%2F%2FoYIPEp7IH0rpbvvLH5v1magOGKrDsgAFQd7gXOjXGtdbj1D%2BPq4rNbmuvnO9Ba7rFVzf0x32gO06HgFUUBUqm9kVZaSVZBO6Y7zxzvg%2FZbxak%2FF6nxiP2VVuU8ZjdF7Gpwm4HGK9mOhANMkVoJR71TzDQYmN2VVra%2BwGgFPWMXp7vkc64nZdvonih8LOiLApP1BFR13zA%2FbJo3funSu9LpCHASvRbrck%2FSvGkxyihFyMkEUM5VFCi7P9MGZxqAj2UnwSLg7cf9LAndazKL4PaTmgsWk5RcX81H7WtBzoVV6uB35eaPIMIn0gfp7Pnv2U4Dj6i8ylulRvY8vZ0uIiKnoHlsW36Etzd3vIXIwV0cx9z7L98SwM6qbZQK%2FybJe76uYTbV7BqgI5jphYBquQY7hWYmNF7YrgfFKtx8ENlhn1YdGhDeSzFvk5qGf6UlP4idPXaUv%2BLtdmh5mhMC9k08TQ1%2FvcxoqBL9Phlx33ErveT8tnXu%2BLxRPGLJ4aBhBYrQBm13hq%2FdzqhS9X%2B5VHanwqVbSbOi0LcpapTxymDKGuivMwTTGlFrfR1HNjik%2BBCHRVF7o%2BN2piVvD54aGsz%2BFpOaVzbM%2BcANg2gTeMfA%2BbT9bOvD8D%2BXzPX4qnfsVpTfGENCwWT6edMxsungYy37HB3rnxlE6v4vFUFxvCdiaVCkvVNblqCDY5n5Fy%2BpMVVtljX8K%2Ft4Mu4YDA4V73q%2BMYP6JoWMmeS1lpoNNWx8POuPQLU%2BhSs3ioVyciUliBAqha28MShxZ1BJlvnBnGKI3MT8cMGmnV3XWNnPKt9sv%2F3jQbTuiiwwmlNxF3DzaZhSaZhuL1ldO%2BnDL4LUEkdPtmMKiCvfFTYjNNYuHUWqaJXTexu4pdw6k352DqQqMnDqTxT%2FFU%2FqZPY4vTavYDeHHz7HcE0ex%2F%3C%2Fdiagram%3E%3C%2Fmxfile%3E)


### 2. Реализация программы

    #include <stdio.h>
    
    #include <stdlib.h>
    
    #include <locale.h>
    
    #include <math.h>
    
    #include <string.h>
    
    #include <stdlib.h>

    int main() {
    
	    system("chcp 1251");
      
	    system("cls");
      
	    setlocale(LC_ALL, "RUS");
      
	    char str[100];
      
	    int i = 0;
      
	    int j = 0;
      
	    int n = 1;
      
	    printf("введите строку: ");
      
	    fgets(str, sizeof(str), stdin);
      
	    int len = 0;
      
	    while (str[len] != '\0' && str[len] != '\n') {
      
		    len++; //удаляем символ новой строки
        
	    }
      
	    for (i = 0; str[i] != '\0'; i++) {
      
	    	if (str[i] == ' ') {
        
		    	str[j] = str[i];
          
		    	j++;
          
		    	n = 1;
          
		    }
        
		    else {
        
		    	if (n) {
          
		    		n = 0;
            
		    	}
          
		    	else {
          
			    	str[j] = str[i];
            
			    	j++;
            
		    	}
          
		    }
        
    	}
      
	    	printf("Результат: %s \n", str);
        
    	return 0;
      
    }

### 3. Контрольный пример

Введите строку: Привет одногруппники

Результат: ривет дногруппники

### 4. Результат работы программы

введите строку: Привет одногруппники

Результат: ривет дногруппники

### 5. Информация о разработчике

Гусев Иван бИЦ-251
