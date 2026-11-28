/*
 * XREFs of ?FindDosPath@@YAPEBGPEBG@Z @ 0x18002D114
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180013800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18010F7D4 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?IsDosDrive@@YAHPEBG@Z @ 0x18002B5E0 (-IsDosDrive@@YAHPEBG@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18002BF60 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?IsSeparator@@YAHPEBG@Z @ 0x18002C08C (-IsSeparator@@YAHPEBG@Z.c)
 *     PathIsUNCW @ 0x18002ED40 (PathIsUNCW.c)
 */

wint_t *__fastcall FindDosPath(wint_t *pszStr1)
{
  wint_t *v2; // rcx
  unsigned int i; // edi
  int v4; // eax
  wint_t *result; // rax
  const unsigned __int16 *v6; // rbx
  wint_t *v7; // rcx
  int v8; // r8d
  __int64 v9; // r9

  if ( iswalpha(*pszStr1) && pszStr1[1] == 58 || PathIsUNCW(pszStr1) )
    return pszStr1;
  v2 = pszStr1;
  for ( i = 0; ; ++i )
  {
    if ( !*v2 )
      return 0LL;
    if ( *v2 == 58 )
      break;
    if ( (*v2 & 0xFF80) != 0 )
      return 0LL;
    if ( *(_BYTE *)v2 <= 0x1Fu
      || (unsigned __int16)*(char *)v2 >= 0x80u
      || (v4 = 1, (byte_1802A45B0[2 * (unsigned __int16)*(char *)v2 - 64] & 5) == 0) )
    {
      v4 = 0;
    }
    if ( !v4 )
      return 0LL;
    ++v2;
  }
  if ( i <= 1 )
    return 0LL;
  if ( !pszStr1 )
    return 0LL;
  if ( (unsigned int)GetSchemeTypeAndFlagsW(pszStr1, i, 0LL) != 9 )
    return 0LL;
  v6 = &pszStr1[i + 1];
  if ( !IsSeparator(v6) )
    return 0LL;
  do
    ++v6;
  while ( IsSeparator(v6) );
  if ( v8 == 1 )
    return (wint_t *)((unsigned __int64)v6 & -(__int64)IsDosDrive(v7));
  result = 0LL;
  if ( v8 == 3 )
    return (wint_t *)(v9 - 2);
  return result;
}
