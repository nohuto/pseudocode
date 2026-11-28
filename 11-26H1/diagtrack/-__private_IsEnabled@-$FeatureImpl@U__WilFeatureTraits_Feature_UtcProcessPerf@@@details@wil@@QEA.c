/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcProcessPerf@@@details@wil@@QEAA_NXZ @ 0x18024DB6C
 * Callers:
 *     ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C173C (-LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024B1D4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcProcessPerf@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180245DB8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcProcessPerf@@@details.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcProcessPerf@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18024C0A8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcProcessPerf@@@details@wil@@QEAAX_NW4Re.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcProcessPerf>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcProcessPerf>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcProcessPerf>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_UtcProcessPerf__private_lastUsedTickCount = GetTickCount();
  return v2;
}
