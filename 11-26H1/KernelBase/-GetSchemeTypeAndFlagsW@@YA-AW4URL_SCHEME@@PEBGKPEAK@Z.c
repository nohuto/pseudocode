/*
 * XREFs of ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18002BF60
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18001D580 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     UrlGetLocationW @ 0x18002B620 (UrlGetLocationW.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18002D114 (-FindDosPath@@YAPEBGPEBG@Z.c)
 * Callees:
 *     StrCmpNICW @ 0x18002C030 (StrCmpNICW.c)
 */

__int64 __fastcall GetSchemeTypeAndFlagsW(LPCWSTR pszStr1, int nChar, unsigned int *a3)
{
  __int64 i; // rbx
  wchar_t *v7; // rdx
  int v8; // r8d
  LPCWSTR v9; // rax

  i = (unsigned int)g_iScheme;
  if ( nChar != *((_DWORD *)&off_1801A9650 + 6 * (unsigned int)g_iScheme + 3) )
    goto LABEL_11;
  if ( !nChar )
    goto LABEL_8;
  v7 = (&off_1801A9650)[3 * (unsigned int)g_iScheme];
  v8 = nChar - 1;
  v9 = pszStr1;
  if ( nChar != 1 )
  {
    do
    {
      if ( !*v9 )
        break;
      if ( *v9 != *v7 )
        break;
      ++v9;
      ++v7;
      --v8;
    }
    while ( v8 );
  }
  if ( *v9 == *v7 )
  {
LABEL_8:
    if ( a3 )
      *a3 = (unsigned int)(&off_1801A9650)[3 * i + 1];
    g_iScheme = i;
    return *((unsigned int *)&off_1801A9650 + 6 * i + 2);
  }
  else
  {
LABEL_11:
    for ( i = 0LL; (unsigned int)i < 0x18; i = (unsigned int)(i + 1) )
    {
      if ( nChar == *((_DWORD *)&off_1801A9650 + 6 * i + 3) && !StrCmpNICW(pszStr1, (&off_1801A9650)[3 * i], nChar) )
        goto LABEL_8;
    }
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
}
