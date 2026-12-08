/*
 * XREFs of CallInstallNewAppxThemes
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ThemeAppModelWrapper@@QEAA@XZ
 *     ?CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGAEA_NAEAK@Z
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z
 *     ?FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGK@Z
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  int v13; // eax
  const char *v14; // r9
  const char *v15; // r9
  __int64 result; // rax
  int ppv; // [rsp+20h] [rbp-A8h]
  struct Windows::Internal::StateRepository::IAppExtension *v18; // [rsp+30h] [rbp-98h] BYREF
  __int64 *v19; // [rsp+38h] [rbp-90h] BYREF
  LPVOID v20[2]; // [rsp+40h] [rbp-88h] BYREF
  __int128 v21; // [rsp+50h] [rbp-78h] BYREF
  __int64 v22; // [rsp+60h] [rbp-68h]
  __int64 v23; // [rsp+68h] [rbp-60h]
  __int16 v24; // [rsp+70h] [rbp-58h]
  __int64 v25; // [rsp+78h] [rbp-50h]
  __int128 v26; // [rsp+80h] [rbp-48h]
  __int128 v27; // [rsp+90h] [rbp-38h]
  int v28; // [rsp+A0h] [rbp-28h]
  __int64 v29; // [rsp+A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  RTL_SRWLOCK v31; // [rsp+D0h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+D8h] [rbp+10h] BYREF
  unsigned int v33; // [rsp+E0h] [rbp+18h]
  unsigned int v34; // [rsp+E8h] [rbp+20h] BYREF

  v20[0] = 0LL;
  Instance = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 1u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, v20);
  try
  {
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2052LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)Instance,
        ppv);
    }
    v1 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v20[0] + 24LL))(v20[0], 0LL);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2053LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v1,
        ppv);
    }
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0;
    v29 = 0LL;
    v2 = ThemeAppModelWrapper::Initialize((ThemeAppModelWrapper *)&v21, 0LL);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2055LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v2,
        ppv);
    }
    v19 = 0LL;
    AllThemes = ThemeAppModelWrapper::FindAllThemes((__int64 *)&v21, &v19);
    if ( AllThemes < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2057LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)AllThemes,
        ppv);
    }
    v32 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v19 + 56))(v19, &v32);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2059LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v4,
        ppv);
    }
    for ( i = 0; ; ++i )
    {
      v33 = i;
      if ( i >= v32 )
      {
        break;
      }
      try
      {
        v18 = 0LL;
        v6 = *v19;
        v18 = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct Windows::Internal::StateRepository::IAppExtension **))(v6 + 48))(
               v19,
               i,
               &v18);
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2066LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v7,
            ppv);
        }
        LOBYTE(v31.Ptr) = 0;
        v34 = 0;
        v9 = ThemeAppModelWrapper::CheckIfThemeFlaggedInRegistry(v18, v8, (bool *)&v31, (BYTE *)&v34);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2069LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v9,
            ppv);
        }
        if ( !LOBYTE(v31.Ptr) )
        {
          v10 = v18;
          v31.Ptr = v20[0];
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v31);
          v11 = ThemeAppModelWrapper::InstallThemePackFromExtension((__int64 *)&v31, v10);
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              2072LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v11,
              ppv);
          }
          v13 = ThemeAppModelWrapper::FlagThemeInRegistry(v18, v12);
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              2074LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)(unsigned int)v13,
              ppv);
          }
        }
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v18);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x81F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          v14);
        i = v33;
        continue;
      }
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v19);
    ThemeAppModelWrapper::~ThemeAppModelWrapper((ThemeAppModelWrapper *)&v21);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)v20);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v31.Ptr) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0x823,
                         (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                         v15);
    return LODWORD(v31.Ptr);
  }
  return result;
}
