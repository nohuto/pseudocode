/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@details@wil@@QEAA_NXZ @ 0x1802CEF40
 * Callers:
 *     ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CE610 (-CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Z @ 0x1802CF060 (-RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOper.c)
 *     ?UpdateDisplayMonitorInfo@RemoteAppPrivilegedOperationBroker@@UEAAJXZ @ 0x1802CF250 (-UpdateDisplayMonitorInfo@RemoteAppPrivilegedOperationBroker@@UEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802CE9A0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignmen.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802CECF4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::ReportUsage(a1, v8[0] & 1, 3u, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(
           (volatile signed __int64 *)&Feature_BugFix_RailToastAlignment__private_lastUsedTickCount,
           v4,
           v5);
  }
  while ( v6 != v5 );
  return v2;
}
