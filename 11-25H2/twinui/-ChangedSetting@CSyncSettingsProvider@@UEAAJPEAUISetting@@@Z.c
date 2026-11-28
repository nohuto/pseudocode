/*
 * XREFs of ?ChangedSetting@CSyncSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x1802DCA60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncSettingsProvider::ChangedSetting(CSyncSettingsProvider *this, struct ISetting *a2)
{
  int v4; // ebx
  int v5; // eax
  __int64 (__fastcall *v6)(struct ISetting *, __int64 *); // rbx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, PCWSTR, __int128 *, __int64); // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h]
  __int64 v13; // [rsp+40h] [rbp-30h]
  __int128 v14; // [rsp+48h] [rbp-28h] BYREF
  __int128 v15; // [rsp+58h] [rbp-18h]
  int v16; // [rsp+98h] [rbp+28h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+30h] BYREF

  v17 = 0LL;
  if ( a2 )
  {
    v5 = (**(__int64 (__fastcall ***)(struct ISetting *, GUID *, __int64 *))a2)(
           a2,
           &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
           &v17);
    v16 = 0;
    v4 = v5;
    if ( v5 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 96LL))(v17, &v16);
  }
  else
  {
    v16 = 0;
    v4 = -2147024809;
  }
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( v4 >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(struct ISetting *, __int64 *))(*(_QWORD *)a2 + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    v4 = v6(a2, &v11);
    if ( v4 >= 0 )
    {
      v7 = *((_QWORD *)this + 5);
      v14 = 0LL;
      DWORD2(v14) = 3;
      v15 = 0LL;
      DWORD2(v15) = 2 - (v16 != 0);
      v8 = *(__int64 (__fastcall **)(__int64, PCWSTR, __int128 *, __int64))(*(_QWORD *)v7 + 64LL);
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 3), 0LL);
      v4 = v8(v7, StringRawBuffer, &v14, 1LL);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  return (unsigned int)v4;
}
