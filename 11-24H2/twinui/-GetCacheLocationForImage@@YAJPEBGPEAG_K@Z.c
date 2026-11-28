/*
 * XREFs of ?GetCacheLocationForImage@@YAJPEBGPEAG_K@Z @ 0x180284A08
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x18028670C (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF30.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCacheLocationForImage(WCHAR *a1, WCHAR *a2)
{
  int Error; // ebx
  WCHAR *v4; // rdi
  unsigned __int16 i; // ax
  DWORD pcchUnescaped; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR lpszUrlName[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszUnescaped[264]; // [rsp+50h] [rbp-B0h] BYREF

  pcchUnescaped = 260;
  Error = UrlUnescapeW(a1, pszUnescaped, &pcchUnescaped, 0);
  if ( Error >= 0 )
  {
    v4 = pszUnescaped;
    for ( i = pszUnescaped[0]; i; i = *v4 )
    {
      if ( !(unsigned int)PathIsValidCharW(i, 504LL) )
        *v4 = 95;
      ++v4;
    }
  }
  if ( Error >= 0 )
  {
    memset(lpszUrlName, 0, sizeof(lpszUrlName));
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)lpszUrlName,
              L"%s%s%s",
              L"temp:",
              pszUnescaped,
              L"\\thumb");
    if ( Error >= 0 )
    {
      if ( CreateUrlCacheEntryW(lpszUrlName[0], 0, L"png", a2, 0) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpszUrlName);
  }
  return (unsigned int)Error;
}
