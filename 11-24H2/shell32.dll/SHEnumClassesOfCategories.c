/*
 * XREFs of SHEnumClassesOfCategories
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSHEnumClassesOfCategories@@IEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CSHEnumClassesOfCategories@@IEAAJKPEBU_GUID@@K0@Z
 *     ?Release@CSHEnumClassesOfCategories@@UEAAKXZ
 */

__int64 __fastcall SHEnumClassesOfCategories(
        unsigned int a1,
        struct _GUID *a2,
        unsigned int a3,
        struct _GUID *a4,
        CSHEnumClassesOfCategories **a5)
{
  CSHEnumClassesOfCategories *v9; // rax
  CSHEnumClassesOfCategories *v10; // rax
  CSHEnumClassesOfCategories *v11; // rbx
  __int64 result; // rax
  unsigned int v13; // edi

  if ( !a5 )
  {
    return 2147942487LL;
  }
  *a5 = 0LL;
  v9 = (CSHEnumClassesOfCategories *)operator new(0x30uLL);
  if ( !v9 )
  {
    return 2147942414LL;
  }
  v10 = CSHEnumClassesOfCategories::CSHEnumClassesOfCategories(v9);
  v11 = v10;
  if ( !v10 )
  {
    return 2147942414LL;
  }
  result = CSHEnumClassesOfCategories::Initialize(v10, a1, a2, a3, a4);
  v13 = result;
  if ( (int)result >= 0 )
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
