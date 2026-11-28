/*
 * XREFs of SHReadImplementingClassesOfCategory @ 0x180227E24
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x1801A6C90 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 * Callees:
 *     SHDoesComCatCacheExist @ 0x18014A1F8 (SHDoesComCatCacheExist.c)
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18014A2B0 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z @ 0x18014A4FC (-_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z.c)
 */

__int64 __fastcall SHReadImplementingClassesOfCategory(struct _GUID *a1, struct _DSA **a2, unsigned int a3)
{
  int v4; // ebx

  v4 = 0;
  if ( (unsigned int)SHDoesComCatCacheExist(a1, 1, a3) )
    v4 = _WriteClassesOfCategory(a1, 1);
  if ( v4 >= 0 )
    return (unsigned int)_ReadClassesOfCategory(a1, a2, L"Implementing");
  return (unsigned int)v4;
}
