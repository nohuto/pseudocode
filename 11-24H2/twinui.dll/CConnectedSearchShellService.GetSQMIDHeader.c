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
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h]
  __int64 v11; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+48h] [rbp-8h]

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
    v7 = 0LL;
    v11 = -1LL;
    v9 = 0LL;
    if ( v6 && Ptr[8] )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             &v12,
             L"M=%s;U=%s");
      if ( v4 >= 0 )
      {
        v7 = v12;
        v9 = v12;
        v12 = 0LL;
        v14 = 0LL;
        v13 = 0LL;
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
    *a2 = v7;
LABEL_9:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  }
  return (unsigned int)v4;
}
