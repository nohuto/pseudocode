/*
 * XREFs of ?GetSQMIDHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 */

__int64 __fastcall CConnectedSearchShellService::GetSQMIDHeader(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  int v4; // ebx
  _QWORD *Ptr; // rbx
  __int64 v6; // r8
  unsigned __int16 *Reserved1; // rdi
  PVOID v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h]
  __int64 v11; // [rsp+30h] [rbp-20h]
  HSTRING_HEADER v12; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized(this - 15);
  if ( v4 >= 0 )
  {
    Ptr = this[18].Ptr;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v6 = Ptr[11];
    v10 = -1LL;
    Reserved1 = 0LL;
    v11 = -1LL;
    v9 = 0LL;
    if ( v6 && Ptr[8] )
    {
      memset(&v12, 0, sizeof(v12));
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             &v12,
             L"M=%s;U=%s");
      if ( v4 >= 0 )
      {
        Reserved1 = (unsigned __int16 *)v12.Reserved.Reserved1;
        v9 = v12.Reserved.Reserved1;
        memset(&v12, 0, sizeof(v12));
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      if ( v4 < 0 )
      {
        goto LABEL_9;
      }
    }
    else
    {
      v4 = 0;
    }
    v9 = 0LL;
    v11 = 0LL;
    v10 = 0LL;
    *a2 = Reserved1;
LABEL_9:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  }
  return (unsigned int)v4;
}
