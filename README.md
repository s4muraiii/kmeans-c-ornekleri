# K-Means: üç kısa C örneği

Bu projede K-Means algoritmasının temel mantığını gösteren üç ayrı C programı vardır. Her program tek sayısal özelliğe göre altı örneği K=2 kümeye ayırır.

## Programlar

- `kmeans_sehirler.c`: örnek bir merkeze şehir uzaklıkları
- `kmeans_ogrenciler.c`: sınav puanları
- `kmeans_urunler.c`: ürün fiyatları

Şehir uzaklıkları öğretim amaçlı örnek değerlerdir; gerçek şehir koordinatları değildir.

## Derleme ve çalıştırma

GCC ile her dosyayı ayrı derle:

```sh
gcc kmeans_sehirler.c -o sehirler
./sehirler

gcc kmeans_ogrenciler.c -o ogrenciler
./ogrenciler

gcc kmeans_urunler.c -o urunler
./urunler
```

Windows'ta çalıştırma örneği: `.\sehirler.exe` (diğer dosyalar için adı değiştir).

## Algoritmanın kısa açıklaması

K=2 olduğu için program iki başlangıç merkezi kullanır. İlk iki veri değeri başlangıç merkezi seçilir. Her değer en yakın merkeze atanır. Sonra her kümenin merkezi, o kümeye atanmış değerlerin ortalamasıyla güncellenir. Atamalar değişmeyince algoritma durur. Kodlarda hazır K-Means kütüphanesi kullanılmamıştır.

## Beklenen gruplar

Üç programda da örnek veriler düşük ve yüksek değerler olarak iki gruba ayrılır:

- Şehir örneği: A, C, E -> Küme 1; B, D, F -> Küme 2
- Öğrenci örneği: A, C, E -> Küme 1; B, D, F -> Küme 2
- Ürün örneği: A, C, E -> Küme 1; B, D, F -> Küme 2

Küme numaraları yalnızca grup etiketidir; başarı veya önem sırası değildir.
