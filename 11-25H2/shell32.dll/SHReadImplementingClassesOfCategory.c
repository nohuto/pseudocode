/*
 * XREFs of SHReadImplementingClassesOfCategory
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z
 * Callees:
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z
 *     SHDoesComCatCacheExist
 */

__int64 __fastcall SHReadImplementingClassesOfCategory(struct _GUID *a1, struct _DSA **a2)
{
  int v3; // ebx

  v3 = 0;
  if ( (unsigned int)SHDoesComCatCacheExist(a1, 1) )
  {
    v3 = _WriteClassesOfCategory(a1, 1);
  }
  if ( v3 >= 0 )
  {
    return (unsigned int)_ReadClassesOfCategory(a1, a2, L"Implementing");
  }
  return (unsigned int)v3;
}
