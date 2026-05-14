·  Encapsulation nədir və OOP - də hansı problemi həll edir ?

Encapsulation istifadeciden melumatlari gizletmek ucundur

Yeni obyektin icindeki melumatlari qoruyuruq ve onlara yalniz mueyen metodlarla catmaga icaze veririk.Melumatlarin tesadufi deyisdirilmesinin qarsisini alir, tehlukesizliyi artirir.



·  private, protected və public access modifier - lərinin fərqlərini izah edin.

Private – yalniz classin daxilinde elcatandir.

Protected – class daxilinde ve torendiyi classda elcatandi.

Public – her yerde elcatandi.



·  Abstraction nədir və real layihələrdə niyə istifadə olunur ?

Lazimisiz detallari gizledib yalniz vacib hisseleri gosterir.

Kodun sadelesmesi, tehlukesizlik.



·  Abstract class ilə normal class arasındakı fərqlər hansılardır ?

Normal classda birbasa obyekt yarada bilirik ama abstract classa yarada bilmirik

icinde yalniz 1 pure virtual function olur .



·  Pure virtual function nədir və hansı məqsədlə istifadə olunur ?

·  Inheritance nədir və kodun təkrar yazılmasının qarşısını necə alır ?

Bir classin  basqa bir classin xususiyyetlerini goturmesidi.

Eger inheritance olmasa eyni funksiyani her classda ayri yazmali olardiq.

Amma inheritance istifade edende bir classda yaziriq ve butun classlar onu avtomatik istifade edir.



·  C++ - da inheritance növlərini izah edin.

Single – bir class yalniz bir parent classdan miras alir.

Multiple – bir class birden cox classdan miras alir.

Multilevel – Bir class basqa classdan, o da basqa classdan miras alir.

Hierarchical – bir classdan bir nece class yaranir.

Hybrid – qarisiq



·  Polymorphism nədir və hansı növləri mövcuddur ?

Eyni funksiyanin ferqli formada islemesi

1.Compile - time polymorphism(Static)

2.Run - time polymorphism(Dynamic)



·  Static polymorphism ilə dynamic polymorphism arasındakı fərqləri izah edin.

Static polymorphism  compile zamani hell olunur daha suretlidi(overloading ile)

Dynamic polymorphism ise runtime zamani virutual funksiyalarla hell olunur ve kodda deyismeden obyekte gore ferqli davranis gosterir



·  Function overloading ilə function overriding arasındakı fərqlər nələrdir ?

·  Virtual function nədir və niyə istifadə olunur ?

Base classda elan olunan ve toreme classda override edile bilen, runtime zamani hansi funksiyanin cagirilacagini mueyyen eden funksiyadir

Runtime polymorphism ucun :



·  override açar sözünün məqsədi nədir ?

·  Constructor nədir və hansı növləri vardır ?

Classdan obyekt yarandigi anda avtomatik isleyen xususi funksiyadi

1. Default

2. Parametrized

3. Copy

4. Move - birinden digerine kocurme edir ve kohne silinir



·  Destructor nədir və obyektin həyat dövründə hansı rolu oynayır ?

Classdan yaranmis obyektin omrubitdikde isleyen metodu



·  Copy constructor nədir və nə zaman çağırılır ?

Bir klas obyektinni bashqa bir klas obyektine kopyalamaq isteyende

Obyekt obyekte teyin olunanda cagirilir

Funksiyaya obyekt oturulende

Funksiyadan obyekt qaytarilanda



·  this pointer nədir və hansı hallarda istifadə edilir ?

Her obyektin ozunu gosteren xususi pointerdi ve classin daxilinde hemin obyektin uzvlerine muraciet etmek ucun istifae olunur

Eyni adli parametr ve member variable qarisanda onlari ayrmaq ucun





·  Upcasting nədir və niyə təhlükəsiz hesab olunur ?

·  Downcasting nədir və hansı riskləri vardır ?

·  Dynamic memory allocation nədir və new / delete operatorları necə işləyir ?

·  Virtual destructor nədir və inheritance zamanı niyə vacibdir ?

·  Association, aggregation və composition arasındakı fərqləri izah edin.

·  Composition ilə inheritance arasındakı əsas fərqlər hansılardır və hansı hallarda biri digərindən üstün olur ?



·  Friend function nədir və encapsulation prinsipinə necə təsir edir ?

Bir classin private uzvlerine basqa bir funksiyanin ve ya classin giris icazesi vermek ucun





·  Operator overloading nədir və hansı operatorlar overload edilə bilər ?

·  OOP - nin 4 əsas prinsipi birlikdə proqram təminatının inkişafına necə kömək edir ?
