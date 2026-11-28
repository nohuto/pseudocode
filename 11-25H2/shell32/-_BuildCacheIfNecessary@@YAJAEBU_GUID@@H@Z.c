/*
 * XREFs of ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x180229B24
 * Callers:
 *     SHReadRequiringClassesOfCategory @ 0x18030BDF8 (SHReadRequiringClassesOfCategory.c)
 * Callees:
 *     SHDoesComCatCacheExist @ 0x180141B80 (SHDoesComCatCacheExist.c)
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x180141C38 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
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
