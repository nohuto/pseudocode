/*
 * XREFs of UrlGetLocationW @ 0x18002B620
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x18001C440 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x18002BF60 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18002C7C0 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 */

LPCWSTR __stdcall UrlGetLocationW(PCWSTR pszURL)
{
  PCWSTR v2; // r8
  unsigned int i; // edx
  __int16 v4; // cx
  int v5; // edx
  __int64 v6; // r8
  enum URL_SCHEME SchemeTypeAndFlagsW; // eax
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  if ( pszURL )
  {
    v9 = 0;
    v2 = pszURL;
    for ( i = 0; ; i = v5 + 1 )
    {
      v4 = *v2;
      if ( !*v2 )
        break;
      if ( v4 == 58 )
      {
        if ( i <= 1 )
          return 0LL;
        SchemeTypeAndFlagsW = GetSchemeTypeAndFlagsW(pszURL, i, &v9);
        if ( (v9 & 1) != 0 )
          return 0LL;
        else
          return FindFragmentW(pszURL, SchemeTypeAndFlagsW == URL_SCHEME_FILE);
      }
      if ( !IsValidSchemeCharW(v4) )
        return 0LL;
      v2 = (PCWSTR)(v6 + 2);
    }
  }
  return 0LL;
}
