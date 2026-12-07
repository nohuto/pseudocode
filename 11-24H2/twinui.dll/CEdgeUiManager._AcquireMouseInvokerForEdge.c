/*
 * XREFs of ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z
 * Callers:
 *     ?MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z
 *     ?MouseDwelledCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z
 * Callees:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z
 *     ?EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z
 */

__int64 __fastcall CEdgeUiManager::_AcquireMouseInvokerForEdge(__int64 a1, int a2, __int64 *a3)
{
  __int64 v4; // rbx
  __int64 v6; // rcx
  EdgeTelemetry *v7; // rcx

  *a3 = 0LL;
  v4 = a2;
  if ( EdgeTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<EdgeTelemetry>::get(
      v6,
      (void (__cdecl *)())_lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
    EdgeTelemetry::EdgeUiInvoked_(v7, v4, 1);
  }
  return CEdgeUiManager::_AcquireInvokerForComponent(
           a1,
           *(_DWORD *)&asc_18041B3E8[4 * v4],
           &GUID_ae50431b_f86a_4c3c_b11d_2910d9407613,
           a3);
}
