/*
 * XREFs of SHEnumClassesOfCategories @ 0x18017B610
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@CSHEnumClassesOfCategories@@IEAAJKPEBU_GUID@@K0@Z @ 0x18017B6BC (-Initialize@CSHEnumClassesOfCategories@@IEAAJKPEBU_GUID@@K0@Z.c)
 *     ??0CSHEnumClassesOfCategories@@IEAA@XZ @ 0x18017B7D4 (--0CSHEnumClassesOfCategories@@IEAA@XZ.c)
 *     ?Release@CSHEnumClassesOfCategories@@UEAAKXZ @ 0x18017B810 (-Release@CSHEnumClassesOfCategories@@UEAAKXZ.c)
 */

int __fastcall SHEnumClassesOfCategories(
        unsigned int a1,
        struct _GUID *a2,
        unsigned int a3,
        struct _GUID *a4,
        CSHEnumClassesOfCategories **a5)
{
  CSHEnumClassesOfCategories *v9; // rax
  CSHEnumClassesOfCategories *v10; // rax
  CSHEnumClassesOfCategories *v11; // rbx
  int result; // eax
  int v13; // edi

  if ( !a5 )
    return -2147024809;
  *a5 = 0LL;
  v9 = (CSHEnumClassesOfCategories *)operator new(0x30uLL);
  if ( !v9 )
    return -2147024882;
  v10 = CSHEnumClassesOfCategories::CSHEnumClassesOfCategories(v9);
  v11 = v10;
  if ( !v10 )
    return -2147024882;
  result = CSHEnumClassesOfCategories::Initialize(v10, a1, a2, a3, a4);
  v13 = result;
  if ( result >= 0 )
  {
    *a5 = v11;
  }
  else
  {
    CSHEnumClassesOfCategories::Release(v11);
    return v13;
  }
  return result;
}
