/*
 * XREFs of SHCleanupUrlForDisplay @ 0x1800262CC
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x180025828 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x180026130 (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x1801A0E18 (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804455C4 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z @ 0x18052D75C (-PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z.c)
 *     ?PrepareURLForDisplayUTF8W@@YAJPEBGPEAGPEAKH@Z @ 0x18052D8D0 (-PrepareURLForDisplayUTF8W@@YAJPEBGPEAGPEAKH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetUrlSchemeW @ 0x18002645C (GetUrlSchemeW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 */

__int64 __fastcall SHCleanupUrlForDisplay(char *a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  PWSTR v8; // rax
  DWORD dwUrlLength[4]; // [rsp+20h] [rbp-E0h] BYREF
  $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+30h] [rbp-D0h] BYREF
  char v11; // [rsp+A0h] [rbp-60h] BYREF
  char v12; // [rsp+E0h] [rbp-20h] BYREF
  char v13; // [rsp+1E0h] [rbp+E0h] BYREF
  char v14; // [rsp+2E0h] [rbp+1E0h] BYREF
  char v15; // [rsp+4E0h] [rbp+3E0h] BYREF
  WCHAR szUrl[2088]; // [rsp+14E0h] [rbp+13E0h] BYREF

  v2 = a2;
  v4 = 0;
  v5 = GetUrlSchemeW() - 1;
  if ( !v5 || (v6 = v5 - 1) == 0 || v6 == 9 )
  {
    memset_0(&UrlComponents, 0, sizeof(UrlComponents));
    UrlComponents.dwStructSize = 104;
    UrlComponents.lpszUserName = (LPWSTR)&v12;
    UrlComponents.dwSchemeLength = 32;
    UrlComponents.lpszPassword = (LPWSTR)&v13;
    UrlComponents.dwHostNameLength = 256;
    UrlComponents.lpszHostName = (LPWSTR)&v14;
    UrlComponents.dwUrlPathLength = 2048;
    UrlComponents.lpszScheme = (LPWSTR)&v11;
    UrlComponents.lpszUrlPath = (LPWSTR)&v15;
    UrlComponents.dwUserNameLength = 128;
    UrlComponents.dwPasswordLength = 128;
    if ( InternetCrackUrlW((LPCWSTR)a1, 0, 0, &UrlComponents) )
    {
      UrlComponents.dwUserNameLength = 0;
      UrlComponents.dwPasswordLength = 0;
      UrlComponents.lpszPassword = 0LL;
      UrlComponents.lpszUserName = 0LL;
      dwUrlLength[0] = 2084;
      v8 = StrPBrkW(UrlComponents.lpszHostName, &pszSet);
      if ( InternetCreateUrlW(&UrlComponents, v8 != 0LL ? 0x2000 : 0, szUrl, dwUrlLength) )
      {
        if ( (unsigned int)v2 > dwUrlLength[0] )
        {
          StringCchCopyW(a1, v2, (char *)szUrl);
          return 1;
        }
      }
    }
  }
  return v4;
}
