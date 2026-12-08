/*
 * XREFs of ?SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z
 * Callers:
 *     ?GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     UrlEncode
 */

__int64 __fastcall QueryStringSerializer::SerializeDirectQuery(
        int a1,
        int a2,
        const WCHAR *a3,
        int a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v9; // r15
  __int64 v10; // r14
  int v11; // ebx
  PVOID Reserved1; // rax
  HSTRING_HEADER v14; // [rsp+50h] [rbp-30h] BYREF
  LPWSTR v15; // [rsp+68h] [rbp-18h] BYREF
  __int64 v16; // [rsp+70h] [rbp-10h]
  __int64 v17; // [rsp+78h] [rbp-8h]

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  *a7 = 0LL;
  v9 = a1;
  v10 = a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  v11 = UrlEncode(a3, &v15);
  if ( v11 >= 0 )
  {
    memset(&v14, 0, sizeof(v14));
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &v14,
            L"QS=%s&PQ=%s&SC=%d-%d&SP=%d&SK=%s&CVID=%s",
            L"n",
            v15,
            a4,
            a5,
            -1,
            &pszDefault,
            a6);
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
              &v14,
              L"&form=WB%s%s",
              off_1804039A0[v9],
              off_180403988[v10]);
      if ( v11 >= 0 )
      {
        Reserved1 = v14.Reserved.Reserved1;
        memset(&v14, 0, sizeof(v14));
        *a7 = Reserved1;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)v11;
}
