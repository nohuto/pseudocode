/*
 * XREFs of ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180097DF4
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180097950 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801D48C0 (-MouseDragStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?MouseDwelledCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801D4980 (-MouseDwelledCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@.c)
 * Callees:
 *     ?EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z @ 0x18002B7D4 (-EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z.c)
 *     ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x180097EA8 (-IsEnabled@EdgeTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x180097EE8 (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_AcquireMouseInvokerForEdge(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  __int64 v4; // rbx
  __int64 v6; // rcx
  EdgeTelemetry *v7; // rcx

  *a3 = 0LL;
  v4 = (int)a2;
  if ( EdgeTelemetry::IsEnabled(a1, a2) )
  {
    wil::details::static_lazy<EdgeTelemetry>::get(v6, _lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
    EdgeTelemetry::EdgeUiInvoked_(v7, v4, 1);
  }
  return CEdgeUiManager::_AcquireInvokerForComponent(
           a1,
           *(unsigned int *)&asc_18041B408[4 * v4],
           &GUID_ae50431b_f86a_4c3c_b11d_2910d9407613,
           a3);
}
