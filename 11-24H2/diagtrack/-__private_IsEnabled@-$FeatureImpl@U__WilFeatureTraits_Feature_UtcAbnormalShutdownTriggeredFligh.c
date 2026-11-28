/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801D3760
 * Callers:
 *     ?GetTriggeredFlightIds@OsEvents@Diagnostics@Microsoft@@CAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D118C (-GetTriggeredFlightIds@OsEvents@Diagnostics@Microsoft@@CAJAEAV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801D0920 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownTrigg.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801D2190 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds@@@d.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds>::GetCachedFeatureEnabledState(
    a1,
    v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcAbnormalShutdownTriggeredFlightIds>::ReportUsage(
    a1,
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
    v5 = _InterlockedCompareExchange64(
           &Feature_UtcAbnormalShutdownTriggeredFlightIds__private_lastUsedTickCount,
           v4,
           v5);
  }
  while ( v6 != v5 );
  return v2;
}
