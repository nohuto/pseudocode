/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63936355@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?CloseWinRTApplicationViewCorrelated@@YAJPEAUIWinRTApplicationView@@@Z
 *     ?EnforcedAppClosedCorrelated@AppUsageTelemetry@@SAXPEBGAEBU_GUID@@I@Z
 *     ?EnforcedAppCloseFailedCorrelated@AppUsageTelemetry@@SAXPEBGIAEBU_GUID@@I@Z
 *     ?EnforceTerminateProcessCorrelated@AppUsageTelemetry@@SAXPEBGIAEBU_GUID@@I@Z
 *     ?TerminateAppCorrelated@@YAXIPEBGAEBU_GUID@@I@Z
 *     ?TerminateAppCorrelated@AppUsageTracker@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@AEBU_GUID@@@Z
 *     ?TerminateAppCorrelated@UwpAppStateManager@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@AEBU_GUID@@@Z
 *     ?TerminateAppCorrelated@Win32AppInfo@@QEAAX_NAEBU_GUID@@I@Z
 *     ?TerminateAppCorrelated@Win32AppStateManager@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@AEBU_GUID@@@Z
 *     ?TerminateAppCorrelated@Win32ProcessInfo@@QEAAX_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@I@Z
 *     ?TerminateAppOnceCorrelated@Win32AppStateManager@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEBU_GUID@@I@Z
 *     ?TerminateAppRequestedCorrelated@AppUsageTelemetry@@SAXPEBG_NAEBU_GUID@@I@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_63936355@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_63936355@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::ReportUsage(a1, v8[0] & 1, 0, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
    {
      break;
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_63936355__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
