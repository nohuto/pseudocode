/*
 * XREFs of SHReadRequiringClassesOfCategory @ 0x18030BDF8
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x1801A0790 (-Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z.c)
 * Callees:
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z @ 0x180141E84 (-_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z.c)
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x180229B24 (-_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z.c)
 */

__int64 __fastcall SHReadRequiringClassesOfCategory(struct _GUID *a1, struct _DSA **a2, unsigned int a3)
{
  __int64 result; // rax

  result = _BuildCacheIfNecessary(a1, 0, a3);
  if ( (int)result >= 0 )
    return _ReadClassesOfCategory(a1, a2, L"Requiring");
  return result;
}
