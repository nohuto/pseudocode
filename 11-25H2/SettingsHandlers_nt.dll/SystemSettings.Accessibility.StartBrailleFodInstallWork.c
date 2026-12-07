/*
 * XREFs of SystemSettings::Accessibility::StartBrailleFodInstallWork
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ
 *     ?DoGenericAsyncWork@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 *     ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ
 *     ?InstallWithProgress@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@$$QEAV?$function@$$A6AXI@Z@5@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::FodInstaller::IsInstalled
 */

// Hidden C++ exception states: #wind=3
void SystemSettings::Accessibility::StartBrailleFodInstallWork()
{
  _RTL_CRITICAL_SECTION *v0; // rcx
  int InitResult; // eax
  __int64 v2; // rcx
  int IsInstalled; // eax
  __int64 v4; // rdx
  __int64 v5; // rdx
  bool v6; // [rsp+20h] [rbp-59h] BYREF
  void **v7; // [rsp+28h] [rbp-51h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-49h]
  _QWORD v9[8]; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v10[8]; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult(v0);
  if ( InitResult >= 0 )
  {
    SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller(v2, &v7);
    v6 = 0;
    IsInstalled = anonymous_namespace_::FodInstaller::IsInstalled(&v6, 0LL);
    if ( IsInstalled >= 0 )
    {
      if ( v6 )
      {
        goto LABEL_6;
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
    v10[0] = off_1802F9680;
    v10[7] = v10;
    v9[0] = off_1802F96E0;
    v9[7] = v9;
    SystemSettings::Accessibility::BrailleInstaller::InstallWithProgress(v7, (__int64)v9, (__int64)v10);
    std::_Func_class<void,>::~_Func_class<void,>((__int64)v9, v4);
    std::_Func_class<void,>::~_Func_class<void,>((__int64)v10, v5);
LABEL_6:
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
      2473LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)InitResult);
  }
}
