/*
 * XREFs of ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_ptr@UInstallNewThemesData@Personalization@SystemSettings@@U?$default_delete@UInstallNewThemesData@Personalization@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??1ThemeAppModelWrapper@@QEAA@XZ
 *     ??1ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ?CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGAEA_NAEAK@Z
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z
 *     ?FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGK@Z
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?ThemeDownloadedFromStoreAndApplied@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::STAThreadProc(__int64 *lpThreadParameter)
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
  int v16; // eax
  const char *v17; // r9
  __int64 result; // rax
  int v19; // [rsp+20h] [rbp-228h] BYREF
  struct Windows::Internal::StateRepository::IAppExtension *v20; // [rsp+28h] [rbp-220h] BYREF
  unsigned int v21; // [rsp+30h] [rbp-218h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-214h]
  __int64 v23; // [rsp+38h] [rbp-210h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-208h] BYREF
  RTL_SRWLOCK v25; // [rsp+48h] [rbp-200h] BYREF
  __int64 *v26; // [rsp+50h] [rbp-1F8h] BYREF
  __int128 v27; // [rsp+60h] [rbp-1E8h] BYREF
  __int64 v28; // [rsp+70h] [rbp-1D8h]
  __int64 v29; // [rsp+78h] [rbp-1D0h]
  __int16 v30; // [rsp+80h] [rbp-1C8h]
  __int64 v31; // [rsp+88h] [rbp-1C0h]
  __int128 v32; // [rsp+90h] [rbp-1B8h]
  __int128 v33; // [rsp+A0h] [rbp-1A8h]
  int v34; // [rsp+B0h] [rbp-198h]
  __int64 v35; // [rsp+B8h] [rbp-190h]
  volatile signed __int32 *v36[42]; // [rsp+D0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v1 = lpThreadParameter;
  v26 = lpThreadParameter;
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v36,
    (__int64)"ThemeDownloadedFromStoreAndAppliedActivity");
  v36[0] = (volatile signed __int32 *)&ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::`vftable';
  ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::StartActivity((ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity *)v36);
  try
  {
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0;
    v35 = 0LL;
    v2 = ThemeAppModelWrapper::Initialize((ThemeAppModelWrapper *)&v27, 0LL);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1643LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v2,
        v19);
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    AllThemes = ThemeAppModelWrapper::FindAllThemes((__int64 *)&v27, &v23);
    if ( AllThemes < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1646LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)AllThemes,
        v19);
    }
    v4 = 0;
    BYTE1(v19) = 0;
    v21 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 56LL))(v23, &v21);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1650LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v5,
        v19);
    }
    v6 = 0;
    for ( i = 0; ; ++i )
    {
      v22 = i;
      if ( i >= v21 )
      {
        break;
      }
      try
      {
        v20 = 0LL;
        v8 = v23;
        v9 = *(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::StateRepository::IAppExtension **))(*(_QWORD *)v23 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        v10 = v9(v8, i, &v20);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1660LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v10,
            v19);
        }
        LOBYTE(v19) = 0;
        v24 = 0;
        v12 = ThemeAppModelWrapper::CheckIfThemeFlaggedInRegistry(v20, v11, (bool *)&v19, (BYTE *)&v24);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1663LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v12,
            v19);
        }
        if ( !(_BYTE)v19 )
        {
          v13 = v20;
          v25.Ptr = (PVOID)*v1;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v25);
          v14 = ThemeAppModelWrapper::InstallThemePackFromExtension((__int64 *)&v25, v13);
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1666LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v14,
              v19);
          }
          ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::ThemeDownloadedFromStoreAndApplied((ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity *)v36);
          v16 = ThemeAppModelWrapper::FlagThemeInRegistry(v20, v15);
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1668LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v16,
              v19);
          }
          v4 = 1;
          BYTE1(v19) = 1;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x68A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          v17);
        LOBYTE(v19) = 1;
        v1 = v26;
        v4 = BYTE1(v19);
        v6 = 1;
        i = v22;
        continue;
      }
    }
    if ( v4 )
    {
      SendMessageW((HWND)v1[1], 0x402u, 0LL, 5LL);
    }
    if ( !v6 )
    {
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v36,
        0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    ThemeAppModelWrapper::~ThemeAppModelWrapper((ThemeAppModelWrapper *)&v27);
    ThemeSettingsTelemetry::ThemeDownloadedFromStoreAndAppliedActivity::~ThemeDownloadedFromStoreAndAppliedActivity(v36);
    std::unique_ptr<SystemSettings::Personalization::InstallNewThemesData>::~unique_ptr<SystemSettings::Personalization::InstallNewThemesData>(&v26);
    result = 0LL;
  }
  catch ( ... )
  {
    return 0xFFFFFFFFLL;
  }
  return result;
}
