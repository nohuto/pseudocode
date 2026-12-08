/*
 * XREFs of ?_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CConnectedSearchTransport::_AddSQMIDHeader(CConnectedSearchTransport *this, void *a2)
{
  __int64 v2; // r8
  int Error; // ebx
  HSTRING_HEADER lpszHeaders; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER v7; // [rsp+38h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 11);
  Error = 0;
  memset(&v7, 0, sizeof(v7));
  if ( v2 )
  {
    if ( *((_QWORD *)this + 8) )
    {
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v7,
                L"M=%s;U=%s");
      if ( Error >= 0 )
      {
        memset(&lpszHeaders, 0, sizeof(lpszHeaders));
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  &lpszHeaders,
                  L"%s: %s",
                  L"X-SQM",
                  v7.Reserved.Reserved1);
        if ( Error >= 0 )
        {
          if ( HttpAddRequestHeadersW(a2, (LPCWSTR)lpszHeaders.Reserved.Reserved1, 0xFFFFFFFF, 0x20000000u) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszHeaders);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return (unsigned int)Error;
}
