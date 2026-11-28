/*
 * XREFs of ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1802DF5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x180166300 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x1802DF8F4 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?_LoadDescription@CNotificationsSettingProvider@@AEAAJPEAPEAG@Z @ 0x1802DF9D8 (-_LoadDescription@CNotificationsSettingProvider@@AEAAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNotificationsSettingProvider::GetSettingsCollection(
        CNotificationsSettingProvider *this,
        __int64 a2,
        const unsigned __int16 *a3,
        struct ISettingsCollection **a4)
{
  HRESULT v7; // ebx
  int v8; // eax
  CNotificationsSettingProvider *v9; // rcx
  __int64 v10; // rcx
  struct ISettingsCollection *v11; // rax
  LPVOID v13; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v15; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+30h] BYREF
  int v17; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  v16 = 0;
  v17 = 0;
  ppv = 0LL;
  v13 = 0LL;
  v15 = 0LL;
  if ( !a3 )
    goto LABEL_2;
  v7 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 32));
  if ( v7 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64, unsigned int *))(**((_QWORD **)this + 3)
                                                                                              + 24LL))(
           *((_QWORD *)this + 3),
           a3,
           4LL,
           &v16);
    v7 = v8;
    if ( v8 >= 0 )
    {
      if ( v8 == 1 )
      {
LABEL_2:
        v7 = -2147024809;
        goto LABEL_16;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      v7 = CoCreateInstance(&CLSID_SettingsCollection, 0LL, 1u, &GUID_62948522_8857_4c63_9b85_8fff20128f6a, &ppv);
      if ( v7 >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
        v7 = CoCreateInstance(&CLSID_BooleanSetting, 0LL, 1u, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, &v13);
        if ( v7 >= 0 )
        {
          v7 = CNotificationsSettingProvider::_LoadDescription(v9, &v15);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v13 + 24LL))(
                   v13,
                   a3,
                   v15,
                   v15);
            if ( v7 >= 0 )
            {
              v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v13 + 104LL))(v13, v16);
              if ( v7 >= 0 )
              {
                v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *, int *))(**((_QWORD **)this + 3) + 32LL))(
                       *((_QWORD *)this + 3),
                       4LL,
                       &v16,
                       &v17);
                if ( v7 >= 0 )
                {
                  v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, bool))(*(_QWORD *)v13 + 64LL))(v13, v16, v17 != 0);
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    McTemplateU0zq_EventWriteTransfer(v10, &Permissions_SettingEnabled, a3, v16 != 0);
                  if ( v7 >= 0 )
                  {
                    (*(void (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)ppv + 24LL))(ppv, v13);
                    v11 = (struct ISettingsCollection *)ppv;
                    ppv = 0LL;
                    *a4 = v11;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_16:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v7;
}
