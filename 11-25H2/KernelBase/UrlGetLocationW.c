/*
 * XREFs of UrlGetLocationW @ 0x18002CF90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18002DB00 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18002E030 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x180030150 (-IsValidSchemeCharW@@YAHG@Z.c)
 */

LPCWSTR __stdcall UrlGetLocationW(PCWSTR pszURL)
{
  const WCHAR *v1; // rbx
  PCWSTR v3; // r8
  unsigned int v4; // r9d
  __int64 v5; // r8
  int v6; // r9d
  enum URL_SCHEME SchemeTypeAndFlagsW; // eax
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( pszURL )
  {
    v9 = 0;
    v3 = pszURL;
    v4 = 0;
    while ( *v3 )
    {
      if ( *v3 == 58 )
      {
        if ( v4 <= 1 )
          return 0LL;
        SchemeTypeAndFlagsW = GetSchemeTypeAndFlagsW(pszURL, v4, &v9);
        if ( (v9 & 1) == 0 )
        {
          LOBYTE(v1) = SchemeTypeAndFlagsW == URL_SCHEME_FILE;
          return FindFragmentW(pszURL, (int)v1);
        }
        return v1;
      }
      if ( !(unsigned int)IsValidSchemeCharW(*v3) )
        return 0LL;
      v3 = (PCWSTR)(v5 + 2);
      v4 = v6 + 1;
    }
  }
  return 0LL;
}
