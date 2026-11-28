/*
 * XREFs of ?GetDurationInMS@@YA_KV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@0@Z @ 0x1802E6504
 * Callers:
 *     ?on_result@_tip_ContextMenuE2ELoadTest@@QEAAXAEBUTipReportingInfo@@@Z @ 0x1802FC0C8 (-on_result@_tip_ContextMenuE2ELoadTest@@QEAAXAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63699087@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F97F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63699087@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall GetDurationInMS(__int64 a1, __int64 a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63699087>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63699087>::GetImpl'::`2'::impl);
  if ( a2 < a1 )
    return (a1 - a2) / 1000000;
  else
    return 0LL;
}
