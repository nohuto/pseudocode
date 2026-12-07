/*
 * XREFs of ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 *     ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::FodInstaller::IsInstalled
 *     SystemSettings::Accessibility::StartBrailleFodInstallWork
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this)
{
  _RTL_CRITICAL_SECTION *v1; // rcx
  int InitResult; // eax
  __int64 v3; // rcx
  int IsInstalled; // eax
  __int64 v5; // rdx
  bool v6; // [rsp+20h] [rbp-19h] BYREF
  void **v7; // [rsp+28h] [rbp-11h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-9h]
  _QWORD v9[8]; // [rsp+40h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
  {
    SystemSettings::Accessibility::StartBrailleFodInstallWork(v1);
    return;
  }
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult(v1);
  if ( InitResult >= 0 )
  {
    SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller(v3, &v7);
    v6 = 0;
    IsInstalled = anonymous_namespace_::FodInstaller::IsInstalled(&v6, 0LL);
    if ( IsInstalled >= 0 )
    {
      if ( v6 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        479LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)IsInstalled);
    }
    v9[0] = off_18028F6F0;
    v9[7] = v9;
    SystemSettings::Accessibility::BrailleInstaller::Install(v7, (__int64)v9);
    std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
      (__int64)v9,
      v5);
LABEL_8:
    if ( v8 )
    {
      std::_Ref_count_base::_Decref(v8);
    }
    return;
  }
  if ( InitResult != -2147483638 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2170LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)InitResult);
  }
}
