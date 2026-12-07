/*
 * XREFs of ?on_result@?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@EEAAXAEBUTipReportingInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61159592@@@details@wil@@QEAA_NXZ
 *     ?StartMenuInvokeTestResult@StartMenuTipTelemetry@@SAXEGHHH@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>::on_result(
        int *a1,
        __int64 a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl) )
  {
    StartMenuTipTelemetry::StartMenuInvokeTestResult(*(_BYTE *)(a2 + 40), *(_WORD *)(a2 + 42), a1[85], a1[86], a1[89]);
  }
}
