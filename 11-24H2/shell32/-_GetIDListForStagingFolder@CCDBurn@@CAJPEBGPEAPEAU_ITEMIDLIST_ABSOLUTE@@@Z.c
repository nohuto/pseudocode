/*
 * XREFs of ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180258E38
 * Callers:
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x18025D0D0 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x18025D8F4 (-_TallyStagedFiles@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x18008BA9C (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

HRESULT __fastcall CCDBurn::_GetIDListForStagingFolder(const unsigned __int16 *a1, LPITEMIDLIST *a2)
{
  HRESULT result; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = CCDBurn::_GetBurnStagingPath(a1, pszPath);
  if ( result >= 0 )
    return SHILCreateFromPath(pszPath, a2, 0LL);
  return result;
}
