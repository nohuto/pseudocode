/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@QEAA_NXZ @ 0x180268C50
 * Callers:
 *     ?BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180262D4C (-BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     wil_atomic_uint32_store_relaxed @ 0x18013CEC8 (wil_atomic_uint32_store_relaxed.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180265530 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180266D24 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@detai.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // [rsp+20h] [rbp-38h]
  DWORD TickCount; // [rsp+24h] [rbp-34h]
  int v4; // [rsp+28h] [rbp-30h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown>::GetCachedFeatureEnabledState(
    a1,
    (wil::details *)&v4);
  v2 = v4 & 1;
  v5 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown>::ReportUsage(
    a1,
    v4 & 1,
    3u,
    (char *)1);
  TickCount = GetTickCount();
  wil_atomic_uint32_store_relaxed(
    *((_DWORD **)__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown::descriptorPin + 2),
    TickCount);
  return v2;
}
