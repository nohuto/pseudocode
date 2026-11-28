/*
 * XREFs of ?FlushMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x180247D40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ @ 0x18012B450 (-GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016CA08 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UsageAndQualityInsights@@@details@wil@@QEAA_NXZ @ 0x1801F9140 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UsageAndQualityInsig_ea_1801F9140.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FlushMetrics(
        Microsoft::Diagnostics::UtcApiManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::TriggerAggregator *TriggerAggregator; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180475140 + 1, 0LL, 0LL) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x19C2,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  TriggerAggregator = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UsageAndQualityInsights>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UsageAndQualityInsights>::GetImpl'::`2'::impl) )
    Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents(TriggerAggregator, 1);
  return 0LL;
}
