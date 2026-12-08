/*
 * XREFs of ?GetTelemetryIdFromAppInstallState@LoggerHelpers@@YAJPEBGKPEAPEAG@Z
 * Callers:
 *     ?LogAppInstallState@CConnectedSearchShellService@@UEAAJPEBG0K@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 */

__int64 __fastcall LoggerHelpers::GetTelemetryIdFromAppInstallState(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        _QWORD *a3,
        unsigned __int16 **a4)
{
  int v5; // edx
  int v6; // ebx
  const wchar_t *v7; // rdx
  PVOID Reserved1; // rcx
  HSTRING_HEADER v10; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( (_DWORD)a2 )
  {
    v5 = (_DWORD)a2 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        return (unsigned int)-2147024809;
      }
      v7 = L"%s,3.1";
    }
    else
    {
      v7 = L"%s,1.1";
    }
  }
  else
  {
    v7 = L"%s,2.1";
  }
  memset(&v10, 0, sizeof(v10));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &v10,
         v7,
         this,
         a4);
  if ( v6 >= 0 )
  {
    Reserved1 = v10.Reserved.Reserved1;
    memset(&v10, 0, sizeof(v10));
    *a3 = Reserved1;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return (unsigned int)v6;
}
