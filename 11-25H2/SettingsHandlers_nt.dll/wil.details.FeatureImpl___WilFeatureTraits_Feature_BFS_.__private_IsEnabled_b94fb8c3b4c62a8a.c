/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ
 *     ?DoGenericAsyncWork@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXXZ
 *     ?get_IsApplicable@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 *     ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 *     ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z
 *     ?HandleNotification@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z
 *     ?Invoke@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?SetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     _anonymous_namespace_::FodProgressHandler::EnteringStage
 *     _anonymous_namespace_::FodProgressHandler::Error
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete
 *     _anonymous_namespace_::FodProgressHandler::ProgressEx
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    3u,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
    {
      break;
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_BFS__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
