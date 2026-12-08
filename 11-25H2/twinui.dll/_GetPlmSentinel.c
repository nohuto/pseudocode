/*
 * XREFs of ?_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z
 * Callers:
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall _GetPlmSentinel(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  const WCHAR *Reserved1; // rdi
  int Error; // ebx
  HANDLE Event; // rax
  HSTRING_HEADER v10; // [rsp+20h] [rbp-30h] BYREF
  const WCHAR *v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+48h] [rbp-8h]

  *a4 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  Reserved1 = 0LL;
  memset(&v10, 0, sizeof(v10));
  v12 = -1LL;
  v13 = -1LL;
  v11 = 0LL;
  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &v10,
            L"PlmSentinel_%s:%s",
            L"StreamedFileTaskCompletion",
            a2);
  if ( Error >= 0 )
  {
    Reserved1 = (const WCHAR *)v10.Reserved.Reserved1;
    memset(&v10, 0, sizeof(v10));
    v11 = Reserved1;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  if ( Error >= 0 )
  {
    Event = CreateEventExW(0LL, Reserved1, 0, 0x1F0003u);
    *a4 = Event;
    if ( Event )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)Error;
}
