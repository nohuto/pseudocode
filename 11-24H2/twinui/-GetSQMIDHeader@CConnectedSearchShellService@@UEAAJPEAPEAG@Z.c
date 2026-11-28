/*
 * XREFs of ?GetSQMIDHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x180185BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF30.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x18018D25C (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetSQMIDHeader(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // r8
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h]
  __int64 v11; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+48h] [rbp-8h]

  *a2 = 0LL;
  v4 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)this + 18);
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v6 = *(_QWORD *)(v5 + 88);
    v10 = -1LL;
    v7 = 0LL;
    v11 = -1LL;
    v9 = 0LL;
    if ( v6 && *(_QWORD *)(v5 + 64) )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)&v12,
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
        goto LABEL_9;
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
