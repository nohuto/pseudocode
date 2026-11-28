/*
 * XREFs of StringCchCopyNW @ 0x180087420
 * Callers:
 *     GetShortPathNameW @ 0x18007ED10 (GetShortPathNameW.c)
 *     GetGeoInfoW @ 0x1800837B0 (GetGeoInfoW.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     VerLanguageNameW @ 0x1800874A0 (VerLanguageNameW.c)
 *     GetUserDefaultGeoName @ 0x18008F440 (GetUserDefaultGeoName.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800EA944 (MakeConstructedLocaleFromHashNode.c)
 *     GetStringScripts @ 0x1800F26B0 (GetStringScripts.c)
 *     BuildCalEraFromReg @ 0x18010BAFC (BuildCalEraFromReg.c)
 *     GetDirOfFile @ 0x180135738 (GetDirOfFile.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyNW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_PCNZWCH pszSrc, size_t cchToCopy)
{
  STRSAFE_LPWSTR v4; // rax
  HRESULT result; // eax

  if ( !cchDest )
    return -2147024809;
  if ( cchDest > 0x7FFFFFFF || cchToCopy > 0x7FFFFFFE )
  {
    result = -2147024809;
    *pszDest = 0;
  }
  else
  {
    do
    {
      if ( !cchToCopy )
        break;
      if ( !*pszSrc )
        break;
      *pszDest++ = *pszSrc++;
      --cchToCopy;
      --cchDest;
    }
    while ( cchDest );
    v4 = pszDest - 1;
    if ( cchDest )
      v4 = pszDest;
    *v4 = 0;
    result = -2147024774;
    if ( cchDest )
      return 0;
  }
  return result;
}
