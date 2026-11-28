/*
 * XREFs of ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180255758
 * Callers:
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1802599F0 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x18025A214 (-_TallyStagedFiles@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x18004978C (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
