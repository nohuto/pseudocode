/*
 * XREFs of ?CompareExtW@@YAHPEBG_K@Z @ 0x18002BAA0
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18002C7C0 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 * Callees:
 *     StrCmpNICW @ 0x18002C030 (StrCmpNICW.c)
 */

__int64 __fastcall CompareExtW(const unsigned __int16 *a1, unsigned __int64 a2)
{
  __int64 i; // rbx
  unsigned __int64 v5; // r8

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 0x13 )
      return 0LL;
    v5 = LODWORD((&off_1801A98D0)[3 * i + 2]);
    if ( v5 <= a2 && !StrCmpNICW(&a1[-v5], (LPCWSTR)(&off_1801A98D0)[3 * i + 1], v5) )
      break;
  }
  return 1LL;
}
