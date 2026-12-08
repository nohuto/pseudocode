/*
 * XREFs of ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z
 * Callers:
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z
 * Callees:
 *     ?EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z
 */

void __fastcall EdgeTelemetry::EdgeUiInvoked<enum EDGEUI_INDEX &,enum RAW_INPUT_TYPE>(int *a1, struct IUnknown *a2)
{
  __int64 v4; // rcx
  EdgeTelemetry *v5; // rcx

  if ( EdgeTelemetry::IsEnabled((__int64)a1) )
  {
    wil::details::static_lazy<EdgeTelemetry>::get(
      v4,
      (void (__cdecl *)())_lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
    EdgeTelemetry::EdgeUiInvoked_(v5, *a1, (int)a2->lpVtbl);
  }
}
