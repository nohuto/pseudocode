/*
 * XREFs of ?CreateInstance@LanguageIMESettingDBHolder@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$MakeAndInitialize@VLanguageIMESettingDBHolder@DataModel@SystemSettings@@UIInspectable@@PEAUISettingsDatabase@23@PEAU523@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUISettingsDatabase@DataModel@SystemSettings@@1@Z
 *     ??$query@UISettingsDatabase@DataModel@SystemSettings@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingsDatabase@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateDesktopSettingDB@LanguageIMESettingDBHolder@DataModel@SystemSettings@@CAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::LanguageIMESettingDBHolder::CreateInstance(
        LPCWCH lpString1,
        struct IInspectable **a2)
{
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, int *); // rdi
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // ebx
  int v15[2]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v16; // [rsp+28h] [rbp-70h] BYREF
  struct IInspectable *v17; // [rsp+30h] [rbp-68h] BYREF
  const WCHAR *v18; // [rsp+38h] [rbp-60h] BYREF
  __int64 v19; // [rsp+40h] [rbp-58h] BYREF
  __int64 v20; // [rsp+48h] [rbp-50h] BYREF
  HSTRING_HEADER v21; // [rsp+50h] [rbp-48h] BYREF
  __int64 v22; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v18 = lpString1;
  v16 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v21,
    L"Windows.Internal.InputSettings.ImeSettingsDatabase",
    0x33u,
    0x32u);
  ActivationFactory = RoGetActivationFactory(v22, (__int64)&GUID_10341d45_e50c_5842_9d06_b69c17263764, (__int64)&v16);
  v5 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    *(_QWORD *)v15 = 0LL;
    v7 = v16;
    v8 = *(__int64 (__fastcall **)(__int64, PVOID, int *))(*(_QWORD *)v16 + 56LL);
    *(_QWORD *)v15 = 0LL;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, &v18);
    v10 = v8(v7, v9[1].Reserved.Reserved1, v15);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v17 = 0LL;
      v12 = SystemSettings::DataModel::LanguageIMESettingDBHolder::CreateDesktopSettingDB(lpString1, &v17);
      v13 = v12;
      if ( v12 >= 0 )
      {
        v18 = *(const WCHAR **)v15;
        v19 = *wil::com_ptr_t<IInspectable,wil::err_exception_policy>::query<SystemSettings::DataModel::ISettingsDatabase>(
                 (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v17,
                 &v20);
        v14 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::LanguageIMESettingDBHolder,IInspectable,SystemSettings::DataModel::ISettingsDatabase *,SystemSettings::DataModel::ISettingsDatabase *>(
                a2,
                &v19,
                (__int64 *)&v18);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v20);
        if ( v14 >= 0 )
        {
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v17);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)v15);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v16);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            260LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v14);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v17);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)v15);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v16);
          return (unsigned int)v14;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          259LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v12);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v17);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)v15);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v16);
        return v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        256LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v10);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)v15);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v16);
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      253LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)ActivationFactory);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v16);
    return v5;
  }
}
