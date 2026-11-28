/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009276C
 * Callers:
 *     _anonymous_namespace_::FormatBrailleDownloadProgressText @ 0x18007B86C (_anonymous_namespace_--FormatBrailleDownloadProgressText.c)
 *     _anonymous_namespace_::GetBrailleFodFriendlyErrorResourceId @ 0x18007BF10 (_anonymous_namespace_--GetBrailleFodFriendlyErrorResourceId.c)
 *     ?GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x18007E458 (-GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBA.c)
 *     _anonymous_namespace_::IsBrailleFodConnectivityError @ 0x18008A7FC (_anonymous_namespace_--IsBrailleFodConnectivityError.c)
 *     SystemSettings::Accessibility::StartBrailleFodInstallWork @ 0x18008FD3C (SystemSettings--Accessibility--StartBrailleFodInstallWork.c)
 *     _anonymous_namespace_::DoInstallPhaseWithProgress__anonymous_namespace_::FodInstaller_ @ 0x1800F1DE4 (_anonymous_namespace_--DoInstallPhaseWithProgress__anonymous_namespace_--FodInstaller_.c)
 *     ?InstallWithProgress@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@$$QEAV?$function@$$A6AXI@Z@5@@Z @ 0x1800F29D4 (-InstallWithProgress@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AX.c)
 *     _anonymous_namespace_::FodInstaller::InstallWithProgress @ 0x1800F2B18 (_anonymous_namespace_--FodInstaller--InstallWithProgress.c)
 *     _anonymous_namespace_::FodProgressHandler::ReportDownloadProgress @ 0x1800F3150 (_anonymous_namespace_--FodProgressHandler--ReportDownloadProgress.c)
 *     _anonymous_namespace_::FodInstaller::StartFodInstallWithProgress @ 0x1800F3394 (_anonymous_namespace_--FodInstaller--StartFodInstallWithProgress.c)
 *     ?ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x1800F3620 (-ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18007C120 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@AEAA-.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18008D888 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAAX_NW4ReportingKind.c)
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
    0,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_BFS__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
