/*
 * XREFs of ?ChangedSetting@CDeviceSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x1802DB7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?UpdateDeviceConsent@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@@Z @ 0x1802DC6F8 (-UpdateDeviceConsent@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDeviceSettingsProvider::ChangedSetting(CDeviceSettingsProvider *this, struct ISetting *a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 (__fastcall *v6)(struct ISetting *, __int64 *); // rbx
  int v7; // r15d
  unsigned __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  __int64 v17; // [rsp+30h] [rbp-10h]
  int v18; // [rsp+78h] [rbp+38h] BYREF
  __int64 v19; // [rsp+80h] [rbp+40h] BYREF

  v19 = 0LL;
  if ( a2 )
  {
    v4 = (**(__int64 (__fastcall ***)(struct ISetting *, GUID *, __int64 *))a2)(
           a2,
           &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
           &v19);
    v18 = 0;
    v5 = v4;
    if ( v4 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 96LL))(v19, &v18);
  }
  else
  {
    v18 = 0;
    v5 = -2147024809;
  }
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(struct ISetting *, __int64 *))(*(_QWORD *)a2 + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    v5 = v6(a2, &v15);
    if ( v5 >= 0 )
    {
      v7 = -(v18 != 0);
      v8 = 0LL;
      if ( *((_QWORD *)this + 9) )
      {
        v9 = 0LL;
        do
        {
          v10 = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v8);
          if ( v10 && !(unsigned int)_o__wcsicmp(v10, v15) )
          {
            v11 = *((_QWORD *)this + 6);
            if ( *(_DWORD *)(v11 + v9 + 8) )
            {
              v13 = *(_QWORD *)(v11 + v9);
              v12 = 0LL;
            }
            else
            {
              v12 = *(_QWORD *)(v11 + v9);
              v13 = 0LL;
            }
            CDeviceSettingsProvider::UpdateDeviceConsent(this, v12, v13, (unsigned int)(v7 + 2));
          }
          ++v8;
          v9 += 32LL;
        }
        while ( v8 < *((_QWORD *)this + 9) );
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  return (unsigned int)v5;
}
