/*
 * XREFs of ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x18018330C
 * Callers:
 *     ?Release@CSHEnumClassesOfCategories@@UEAAKXZ @ 0x180183280 (-Release@CSHEnumClassesOfCategories@@UEAAKXZ.c)
 *     ??_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z @ 0x1801832D0 (--_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall CSHEnumClassesOfCategories::~CSHEnumClassesOfCategories(void **this)
{
  struct _DSA *v2; // rcx

  *this = &CSHEnumClassesOfCategories::`vftable';
  CZeroInitNew::operator delete(this[4]);
  CZeroInitNew::operator delete(this[5]);
  v2 = (struct _DSA *)this[2];
  if ( v2 )
  {
    DSA_Destroy(v2);
    this[2] = 0LL;
  }
}
