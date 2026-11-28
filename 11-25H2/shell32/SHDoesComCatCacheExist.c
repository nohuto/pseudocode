/*
 * XREFs of SHDoesComCatCacheExist @ 0x180141B80
 * Callers:
 *     SHReadImplementingClassesOfCategory @ 0x180224AA4 (SHReadImplementingClassesOfCategory.c)
 *     ?_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z @ 0x180229B24 (-_BuildCacheIfNecessary@@YAJAEBU_GUID@@H@Z.c)
 *     ?_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z @ 0x18030BD40 (-_WriteClassesOfCategories@@YAJKPEBU_GUID@@K0H@Z.c)
 * Callees:
 *     ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z @ 0x180142014 (-_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall SHDoesComCatCacheExist(const struct _GUID *a1, int a2, unsigned int a3)
{
  int ComCatCacheKey; // ebx
  const WCHAR *v5; // r8
  DWORD pcbData[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR pszSubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  ComCatCacheKey = _MakeComCatCacheKey(a1, pszSubKey, a3);
  if ( ComCatCacheKey >= 0 )
  {
    pcbData[0] = 0;
    v5 = L"Implementing";
    ComCatCacheKey = 1;
    if ( !a2 )
      v5 = L"Requiring";
    if ( !SHRegGetValueW(HKEY_CURRENT_USER, pszSubKey, v5, 8, 0LL, 0LL, pcbData) )
      return pcbData[0] < 0x1C;
  }
  return (unsigned int)ComCatCacheKey;
}
