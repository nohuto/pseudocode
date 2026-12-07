/*
 * XREFs of SHReadRequiringClassesOfCategory
 * Callers:
 *     ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z
 * Callees:
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z
 */

__int64 __fastcall SHReadRequiringClassesOfCategory(struct _GUID *a1, struct _DSA **a2)
{
  __int64 result; // rax

  result = _BuildCacheIfNecessary(a1, 0);
  if ( (int)result >= 0 )
  {
    return _ReadClassesOfCategory(a1, a2, L"Requiring");
  }
  return result;
}
