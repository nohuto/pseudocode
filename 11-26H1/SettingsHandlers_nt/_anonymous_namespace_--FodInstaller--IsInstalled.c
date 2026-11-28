/*
 * XREFs of _anonymous_namespace_::FodInstaller::IsInstalled @ 0x1800951BC
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180033D20 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     ?ReadInstallationState@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800418A8 (-ReadInstallationState@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     SystemSettings::Accessibility::StartBrailleFodInstallWork @ 0x180044B8C (SystemSettings--Accessibility--StartBrailleFodInstallWork.c)
 *     _anonymous_namespace_::FodInstaller::Install @ 0x180094E68 (_anonymous_namespace_--FodInstaller--Install.c)
 *     _anonymous_namespace_::FodInstaller::InstallWithProgress @ 0x180095064 (_anonymous_namespace_--FodInstaller--InstallWithProgress.c)
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x180095170 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1?$out_param_t@V?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180094724 (--1-$out_param_t@V-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wis.c)
 *     ?reset@?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAG@Z @ 0x180095D88 (-reset@-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall anonymous_namespace_::FodInstaller::IsInstalled(bool *a1, _BYTE *a2)
{
  HRESULT v4; // eax
  int v5; // eax
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // rax
  int v14; // ebx
  int ppv; // [rsp+20h] [rbp-78h]
  int ppva; // [rsp+20h] [rbp-78h]
  __int64 v17; // [rsp+50h] [rbp-48h] BYREF
  __int64 *v18; // [rsp+58h] [rbp-40h] BYREF
  _WORD *v19; // [rsp+60h] [rbp-38h] BYREF
  _WORD **v20; // [rsp+68h] [rbp-30h] BYREF
  __int64 v21; // [rsp+70h] [rbp-28h] BYREF
  char v22; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v24; // [rsp+A0h] [rbp+8h] BYREF
  int v25; // [rsp+B0h] [rbp+18h] BYREF
  LPVOID v26; // [rsp+B8h] [rbp+20h] BYREF

  try
  {
    if ( !a1 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        489LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)0x80070057LL,
        ppv);
    *a1 = 0;
    v26 = 0LL;
    v4 = CoCreateInstance(
           &GUID_752073a1_23f2_4396_85f0_8fdb879ed0ed,
           0LL,
           0x15u,
           &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
           &v26);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        493LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)v4,
        ppva);
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(*(_QWORD *)v26 + 24LL))(
           v26,
           48LL,
           L"Settings.Narrator");
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        498LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)v5,
        0);
    v18 = 0LL;
    v6 = *(_QWORD *)v26;
    v18 = 0LL;
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(v6 + 144))(v26, 1LL, L"Accessibility.Braille");
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        508LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)v7,
        0);
    v17 = 0LL;
    v25 = 0;
    v8 = *v18;
    v17 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *, int *))(v8 + 24))(v18, 1LL, &v17, &v25);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        513LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)v9,
        0);
    if ( v17 )
    {
      v24 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 152LL))(v17, &v24);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          517LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
          (const char *)(unsigned int)v10,
          0);
      *a1 = v24 == 7;
      if ( a2 )
      {
        *a2 = 0;
        if ( v24 == 6 )
        {
          v19 = 0LL;
          v13 = *(_QWORD *)v26;
          v20 = &v19;
          v21 = 0LL;
          v22 = 1;
          v14 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(v13 + 96))(v26, 27LL, &v21);
          wil::details::out_param_t<wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v20);
          if ( v14 >= 0 && *v19 == 49 && !v19[1] )
            *a2 = 1;
          wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            &v19,
            0LL);
        }
      }
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v17);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v18);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v26);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x21E,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v11);
  }
  return result;
}
