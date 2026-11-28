/*
 * XREFs of ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x1802DF8F4
 * Callers:
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1802DF490 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1802DF5A0 (-GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 *     ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x1802DF850 (-IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNotificationsSettingProvider::_Initialize(CNotificationsSettingProvider *this)
{
  HRESULT Instance; // ebx
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, char *); // rbx

  Instance = 0;
  if ( !*((_BYTE *)this + 104) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
    if ( !*((_BYTE *)this + 104) )
    {
      if ( *((_QWORD *)this + 7)
        || (*((_QWORD *)this + 6)
         || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6),
             Instance = CoCreateInstance(
                          &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
                          0LL,
                          0x15u,
                          &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
                          (LPVOID *)this + 6),
             Instance >= 0))
        && (v3 = *((_QWORD *)this + 6),
            v4 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 48LL),
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7),
            Instance = v4(v3, (char *)this + 56),
            Instance >= 0) )
      {
        *((_BYTE *)this + 104) = 1;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  }
  return (unsigned int)Instance;
}
