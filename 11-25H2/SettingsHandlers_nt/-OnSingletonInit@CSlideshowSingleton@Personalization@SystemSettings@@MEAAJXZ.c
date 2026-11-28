/*
 * XREFs of ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801FD3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18002C2C0 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x18005571C (-Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A1D0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x18005A40C (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800775F0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800A0A60 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DE150 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x180169548 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1801FD83C (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?ScreenSaverIsCurrentlySet@PersonalizeSettingsTelemetry@@SAXXZ @ 0x1801FD874 (-ScreenSaverIsCurrentlySet@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801FD970 (-_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit(
        SystemSettings::Personalization::CSlideshowSingleton *this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v5; // r9
  unsigned int *v6; // r8
  void *v7; // rcx
  int v8; // edx
  unsigned int *v9; // r8
  void **v10; // rax
  unsigned __int16 **v11; // rdx
  int CurrentUserSidString; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  const unsigned __int16 *v16; // [rsp+28h] [rbp-D8h]
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  const WCHAR *v20; // [rsp+68h] [rbp-98h] BYREF
  int v21[2]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
    (SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 240),
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    a3,
    a4,
    L"LockScreenSlideshow",
    v16,
    L"Microsoft\\Windows\\LockScreenSlideshow",
    L"Software\\AppDataLow\\Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    0xAu);
  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Policies\\Microsoft\\Windows\\Control Panel\\Desktop",
          0,
          0x20019u,
          &hKey) )
  {
    pv = 0LL;
    if ( (int)SHRegAllocData(hKey, 0LL, (const WCHAR *)L"ScreenSaveActive", v5, &pv) >= 0 )
    {
      v7 = pv;
      if ( pv )
      {
        v8 = *(unsigned __int16 *)pv - 48;
        if ( *(_WORD *)pv == 48 )
          v8 = *((unsigned __int16 *)pv + 1);
        if ( !v8 )
          *((_BYTE *)this + 1008) = 0;
        CoTaskMemFree(v7);
      }
    }
    *((_BYTE *)this + 1009) = (unsigned int)SHRegValueExists(hKey, L"SCRNSAVE.EXE", v6) != 0;
    RegCloseKey(hKey);
  }
  phkResult = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0x20019u, &phkResult) )
  {
    if ( (unsigned int)SHRegValueExists(phkResult, L"SCRNSAVE.EXE", v9) )
      *((_BYTE *)this + 1010) = 1;
    RegCloseKey(phkResult);
  }
  if ( *((_BYTE *)this + 1008) && (*((_BYTE *)this + 1010) || *((_BYTE *)this + 1009)) )
  {
    PersonalizeSettingsTelemetry::ScreenSaverIsCurrentlySet();
    SHRegSetBOOL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
      L"SlideshowEnabled",
      0);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 130);
  CRegistryChangeListener_CreateInstance(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    1,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_Slideshow,
    (__int64)this,
    (void **)this + 130);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 131);
  CRegistryChangeListener_CreateInstance(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"Software\\AppDataLow\\Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    1,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_Slideshow_LowIL,
    (__int64)this,
    (void **)this + 131);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 134);
  CRegistryChangeListener_CreateInstance(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
    1,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_ContentDeliveryManager,
    (__int64)this,
    (void **)this + 134);
  *(_QWORD *)v21 = 0LL;
  v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)v21);
  CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                           (CreativeFramework::LockScreenCreativeConfigHelpers *)v10,
                           v11);
  v13 = CurrentUserSidString;
  if ( CurrentUserSidString < 0 )
  {
    v14 = 152LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshowsingleton.cpp",
      (const char *)(unsigned int)CurrentUserSidString);
    goto LABEL_28;
  }
  CurrentUserSidString = StringCchPrintfW(
                           Buffer,
                           260LL,
                           L"%s\\%s",
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Creative",
                           *(_QWORD *)v21);
  v13 = CurrentUserSidString;
  if ( CurrentUserSidString < 0 )
  {
    v14 = 154LL;
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 134);
  CRegistryChangeListener_CreateInstance(
    HKEY_LOCAL_MACHINE,
    (const WCHAR *)Buffer,
    1,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_ContentDeliveryManager,
    (__int64)this,
    (void **)this + 134);
  if ( (int)SystemSettings::Personalization::CSlideshowSingleton::_InitializeFeedManager(this) >= 0 )
  {
    pv = 0LL;
    v20 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, LPVOID *, const WCHAR **))(**((_QWORD **)this + 129) + 96LL))(
           *((_QWORD *)this + 129),
           &pv,
           &v20) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 132);
      CRegistryChangeListener_CreateInstance(
        HKEY_CURRENT_USER,
        (const WCHAR *)pv,
        4,
        SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_FeedList,
        (__int64)this,
        (void **)this + 132);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 133);
      CRegistryChangeListener_CreateInstance(
        HKEY_CURRENT_USER,
        v20,
        0,
        SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_SelectedFeed,
        (__int64)this,
        (void **)this + 133);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v20);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pv);
  }
  v13 = 0;
LABEL_28:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v21);
  return v13;
}
