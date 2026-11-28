/*
 * XREFs of StrCmpNICW @ 0x18002C030
 * Callers:
 *     ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x1800136D4 (-GetSchemeTypeAndFlagsSpecialW@@YA-AW4URL_SCHEME@@PEAGKPEAK@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?CompareExtW@@YAHPEBG_K@Z @ 0x18002BAA0 (-CompareExtW@@YAHPEBG_K@Z.c)
 *     UrlIsW @ 0x18002BC70 (UrlIsW.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18002BF60 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180127E70 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNICW(LPCWSTR pszStr1, LPCWSTR pszStr2, int nChar)
{
  int v3; // r11d
  int v5; // eax
  int v6; // r8d

  v3 = nChar;
  if ( !nChar )
    return 0;
  do
  {
    v5 = *pszStr1;
    if ( (unsigned __int16)(v5 - 65) <= 0x19u )
      v5 += 32;
    v6 = *pszStr2;
    if ( (unsigned __int16)(v6 - 65) <= 0x19u )
      v6 += 32;
    if ( !--v3 )
      break;
    if ( !v5 )
      break;
    ++pszStr1;
    ++pszStr2;
  }
  while ( v5 == v6 );
  return v5 - v6;
}
