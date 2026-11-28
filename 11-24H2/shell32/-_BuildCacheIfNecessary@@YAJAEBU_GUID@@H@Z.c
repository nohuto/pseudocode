/*
 * XREFs of ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x18022D0E8
 * Callers:
 *     SHReadRequiringClassesOfCategory @ 0x180304DD8 (SHReadRequiringClassesOfCategory.c)
 * Callees:
 *     SHDoesComCatCacheExist @ 0x18014A1F8 (SHDoesComCatCacheExist.c)
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18014A2B0 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 */

__int64 __fastcall _BuildCacheIfNecessary(const struct _GUID *a1, int a2, unsigned int a3)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( (unsigned int)SHDoesComCatCacheExist(a1, a2, a3) )
  {
    LOBYTE(v5) = a2 != 0;
    return (unsigned int)_WriteClassesOfCategory(a1, v5);
  }
  return v5;
}
