/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ @ 0x180047FC4
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180033D20 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180033E20 (-DoGenericAsyncWork@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@U.c)
 *     ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x180035738 (-GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspecta.c)
 *     ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037360 (-GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B30 (-GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEA.c)
 *     ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180039260 (-HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSe.c)
 *     ?HandleNotification@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180039660 (-HandleNotification@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@U.c)
 *     ?Invoke@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18003F810 (-Invoke@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND.c)
 *     ?SetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800442C0 (-SetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEA.c)
 *     ?get_IsApplicable@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180048F10 (-get_IsApplicable@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEA.c)
 *     _anonymous_namespace_::FodProgressHandler::EnteringStage @ 0x180094B10 (_anonymous_namespace_--FodProgressHandler--EnteringStage.c)
 *     _anonymous_namespace_::FodProgressHandler::Error @ 0x180094B50 (_anonymous_namespace_--FodProgressHandler--Error.c)
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x180095500 (_anonymous_namespace_--FodProgressHandler--OnTaskComplete.c)
 *     _anonymous_namespace_::FodProgressHandler::ProgressEx @ 0x180095580 (_anonymous_namespace_--FodProgressHandler--ProgressEx.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180034BBC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@AEAA-.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180042ADC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAAX_NW4ReportingKind.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::ReportUsage(a1, v5 & 1, v3);
  Feature_BFS__private_lastUsedTickCount = GetTickCount();
  return v2;
}
