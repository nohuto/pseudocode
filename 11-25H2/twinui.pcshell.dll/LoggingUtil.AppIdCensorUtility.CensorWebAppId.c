/*
 * XREFs of ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z
 * Callers:
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z
 * Callees:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 *     ?ExtractDomain@AppIdCensorUtility@LoggingUtil@@CA_NPEBGPEAPEAG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall LoggingUtil::AppIdCensorUtility::CensorWebAppId(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  char Domain; // di
  wchar_t *v6; // rax
  const WCHAR *v7; // rbx
  unsigned __int16 *v8; // rax
  __int128 v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+30h] [rbp-40h]
  unsigned __int16 *v11[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h]
  PWSTR pszUrl[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h]

  v9 = 0uLL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (LPVOID *)&v9,
    (__int64)L"Microsoft.Edge.",
    0xFFFFFFFFFFFFFFFFuLL);
  Domain = 0;
  v6 = wcsstr(a2, L"http");
  if ( !v6 )
  {
    goto LABEL_10;
  }
  pszUrl[0] = 0LL;
  pszUrl[1] = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (LPVOID *)pszUrl,
    (__int64)v6,
    0xFFFFFFFFFFFFFFFFuLL);
  v7 = pszUrl[0];
  if ( pszUrl[0] && *pszUrl[0] )
  {
    if ( UrlUnescapeW(pszUrl[0], 0LL, 0LL, 0x100000u) < 0 )
    {
      goto LABEL_9;
    }
    pszUrl[1] = (PWSTR)-1LL;
  }
  v11[0] = 0LL;
  v11[1] = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  v11[1] = (unsigned __int16 *)-1LL;
  v12 = -1LL;
  Domain = LoggingUtil::AppIdCensorUtility::ExtractDomain(v7, v11);
  if ( Domain )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v9, (__int64 *)v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszUrl);
  if ( !Domain )
  {
LABEL_10:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
      &v9,
      (__int64)L"FailedToParseWebDomain",
      0x16uLL);
  }
  v8 = (unsigned __int16 *)v9;
  v9 = 0uLL;
  v10 = 0LL;
  *a3 = v8;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
}
