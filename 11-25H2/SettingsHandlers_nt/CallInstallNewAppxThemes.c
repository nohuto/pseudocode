/*
 * XREFs of CallInstallNewAppxThemes @ 0x18016DE40
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180028F60 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006C7F0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x1802C0C78 (--1ThemeAppModelWrapper@@QEAA@XZ.c)
 *     ?CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGAEA_NAEAK@Z @ 0x1802C0E40 (-CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Intern.c)
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1802C181C (-FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU-$IVectorView@PEAVAppExtension@StateRepository@.c)
 *     ?FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGK@Z @ 0x1802C18E0 (-FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows.c)
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x1802C2984 (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 CallInstallNewAppxThemes()
{
  HRESULT Instance; // eax
  int v1; // eax
  int v2; // eax
  int AllThemes; // eax
  int v4; // eax
  unsigned int i; // esi
  __int64 v6; // rax
  int v7; // eax
  const unsigned __int16 *v8; // rdx
  int v9; // eax
  struct Windows::Internal::StateRepository::IAppExtension *v10; // rbx
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // r8d
  int v14; // eax
  const char *v15; // r9
  const char *v16; // r9
  __int64 result; // rax
  int ppv; // [rsp+20h] [rbp-A8h]
  struct Windows::Internal::StateRepository::IAppExtension *v19; // [rsp+30h] [rbp-98h] BYREF
  __int64 *v20; // [rsp+38h] [rbp-90h] BYREF
  LPVOID v21[2]; // [rsp+40h] [rbp-88h] BYREF
  __int128 v22; // [rsp+50h] [rbp-78h] BYREF
  __int64 v23; // [rsp+60h] [rbp-68h]
  __int64 v24; // [rsp+68h] [rbp-60h]
  __int16 v25; // [rsp+70h] [rbp-58h]
  __int64 v26; // [rsp+78h] [rbp-50h]
  __int128 v27; // [rsp+80h] [rbp-48h]
  __int128 v28; // [rsp+90h] [rbp-38h]
  int v29; // [rsp+A0h] [rbp-28h]
  __int64 v30; // [rsp+A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  LPVOID v32; // [rsp+D0h] [rbp+8h] BYREF
  unsigned int v33; // [rsp+D8h] [rbp+10h] BYREF
  unsigned int v34; // [rsp+E0h] [rbp+18h]
  unsigned int v35; // [rsp+E8h] [rbp+20h] BYREF

  v21[0] = 0LL;
  Instance = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 1u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, v21);
  try
  {
    if ( Instance < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2052LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)Instance,
        ppv);
    v1 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v21[0] + 24LL))(v21[0], 0LL);
    if ( v1 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2053LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v1,
        ppv);
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0;
    v30 = 0LL;
    v2 = ThemeAppModelWrapper::Initialize((ThemeAppModelWrapper *)&v22, 0LL);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2055LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v2,
        ppv);
    v20 = 0LL;
    AllThemes = ThemeAppModelWrapper::FindAllThemes(&v22, &v20);
    if ( AllThemes < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2057LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)AllThemes,
        ppv);
    v33 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v20 + 56))(v20, &v33);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2059LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v4,
        ppv);
    for ( i = 0; ; ++i )
    {
      v34 = i;
      if ( i >= v33 )
        break;
      try
      {
        v19 = 0LL;
        v6 = *v20;
        v19 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct Windows::Internal::StateRepository::IAppExtension **))(v6 + 48))(
               v20,
               i,
               &v19);
        if ( v7 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2066LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v7,
            ppv);
        LOBYTE(v32) = 0;
        v35 = 0;
        v9 = ThemeAppModelWrapper::CheckIfThemeFlaggedInRegistry(v19, v8, (bool *)&v32, &v35);
        if ( v9 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2069LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v9,
            ppv);
        if ( !(_BYTE)v32 )
        {
          v10 = v19;
          v32 = v21[0];
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v32);
          v11 = ThemeAppModelWrapper::InstallThemePackFromExtension(&v32, v10);
          if ( v11 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              2072LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v11,
              ppv);
          v14 = ThemeAppModelWrapper::FlagThemeInRegistry(v19, v12, v13);
          if ( v14 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              2074LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v14,
              ppv);
        }
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v19);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x81F,
          (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          v15);
        i = v34;
        continue;
      }
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v20);
    ThemeAppModelWrapper::~ThemeAppModelWrapper((ThemeAppModelWrapper *)&v22);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)v21);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v32) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x823,
                     (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                     v16);
    return (unsigned int)v32;
  }
  return result;
}
