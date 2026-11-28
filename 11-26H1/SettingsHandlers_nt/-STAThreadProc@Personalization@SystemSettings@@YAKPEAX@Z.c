/*
 * XREFs of ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x180112F00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010BBCC (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$unique_ptr@UInstallNewThemesData@Personalization@SystemSettings@@U?$default_delete@UInstallNewThemesData@Personalization@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18010C300 (--1-$unique_ptr@UInstallNewThemesData@Personalization@SystemSettings@@U-$default_delete@UInstall.c)
 *     ??1ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18010C3FC (--1ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180113A90 (-StartActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180113BF0 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?ThemeDownloadedFromStoreAndApplied@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801143C0 (-ThemeDownloadedFromStoreAndApplied@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTele.c)
 *     ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x18026D674 (--1ThemeAppModelWrapper@@QEAA@XZ.c)
 *     ?CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGAEA_NAEAK@Z @ 0x18026D880 (-CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Intern.c)
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18026E278 (-FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU-$IVectorView@PEAVAppExtension@StateRepository@.c)
 *     ?FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGK@Z @ 0x18026E340 (-FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18026F630 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18026FAA4 (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::STAThreadProc(__int64 *a1)
{
  __int64 *v1; // rdi
  int v2; // eax
  int AllThemes; // eax
  char v4; // r12
  int v5; // eax
  char v6; // r13
  unsigned int i; // r15d
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, struct Windows::Internal::StateRepository::IAppExtension **); // rsi
  int v10; // eax
  const unsigned __int16 *v11; // rdx
  int v12; // eax
  struct Windows::Internal::StateRepository::IAppExtension *v13; // rbx
  int v14; // eax
  const unsigned __int16 *v15; // rdx
  unsigned int v16; // r8d
  int v17; // eax
  const char *v18; // r9
  __int64 result; // rax
  int v20; // [rsp+20h] [rbp-228h] BYREF
  struct Windows::Internal::StateRepository::IAppExtension *v21; // [rsp+28h] [rbp-220h] BYREF
  unsigned int v22; // [rsp+30h] [rbp-218h] BYREF
  unsigned int v23; // [rsp+34h] [rbp-214h]
  __int64 v24; // [rsp+38h] [rbp-210h] BYREF
  unsigned int v25; // [rsp+40h] [rbp-208h] BYREF
  __int64 v26; // [rsp+48h] [rbp-200h] BYREF
  __int64 *v27; // [rsp+50h] [rbp-1F8h] BYREF
  __int128 v28; // [rsp+60h] [rbp-1E8h] BYREF
  __int64 v29; // [rsp+70h] [rbp-1D8h]
  __int64 v30; // [rsp+78h] [rbp-1D0h]
  __int16 v31; // [rsp+80h] [rbp-1C8h]
  __int64 v32; // [rsp+88h] [rbp-1C0h]
  __int128 v33; // [rsp+90h] [rbp-1B8h]
  __int128 v34; // [rsp+A0h] [rbp-1A8h]
  int v35; // [rsp+B0h] [rbp-198h]
  __int64 v36; // [rsp+B8h] [rbp-190h]
  _QWORD v37[42]; // [rsp+D0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v1 = a1;
  v27 = a1;
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v37,
    (__int64)"ThemeDownloadedFromStoreAndAppliedActivity");
  v37[0] = &ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::`vftable';
  ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::StartActivity((ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity *)v37);
  try
  {
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0;
    v36 = 0LL;
    v2 = ThemeAppModelWrapper::Initialize((ThemeAppModelWrapper *)&v28, 0LL);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1643LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v2,
        v20);
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    AllThemes = ThemeAppModelWrapper::FindAllThemes(&v28, &v24);
    if ( AllThemes < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1646LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)AllThemes,
        v20);
    v4 = 0;
    BYTE1(v20) = 0;
    v22 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 56LL))(v24, &v22);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1650LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v5,
        v20);
    v6 = 0;
    for ( i = 0; ; ++i )
    {
      v23 = i;
      if ( i >= v22 )
        break;
      try
      {
        v21 = 0LL;
        v8 = v24;
        v9 = *(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::StateRepository::IAppExtension **))(*(_QWORD *)v24 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        v10 = v9(v8, i, &v21);
        if ( v10 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1660LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v10,
            v20);
        LOBYTE(v20) = 0;
        v25 = 0;
        v12 = ThemeAppModelWrapper::CheckIfThemeFlaggedInRegistry(v21, v11, (bool *)&v20, &v25);
        if ( v12 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1663LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v12,
            v20);
        if ( !(_BYTE)v20 )
        {
          v13 = v21;
          v26 = *v1;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v26);
          v14 = ThemeAppModelWrapper::InstallThemePackFromExtension(&v26, v13);
          if ( v14 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1666LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v14,
              v20);
          ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::ThemeDownloadedFromStoreAndApplied((ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity *)v37);
          v17 = ThemeAppModelWrapper::FlagThemeInRegistry(v21, v15, v16);
          if ( v17 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1668LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v17,
              v20);
          v4 = 1;
          BYTE1(v20) = 1;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x68A,
          (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          v18);
        LOBYTE(v20) = 1;
        v1 = v27;
        v4 = BYTE1(v20);
        v6 = 1;
        i = v23;
        continue;
      }
    }
    if ( v4 )
      SendMessageW((HWND)v1[1], 0x402u, 0LL, 5LL);
    if ( !v6 )
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v37, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    ThemeAppModelWrapper::~ThemeAppModelWrapper((ThemeAppModelWrapper *)&v28);
    ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::~ThemeDownloadedFromStoreAndAppliedActivity((ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity *)v37);
    std::unique_ptr<SystemSettings::Personalization::InstallNewThemesData>::~unique_ptr<SystemSettings::Personalization::InstallNewThemesData>(&v27);
    result = 0LL;
  }
  catch ( ... )
  {
    return 0xFFFFFFFFLL;
  }
  return result;
}
