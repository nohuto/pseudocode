/*
 * XREFs of ?GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180191B68
 * Callers:
 *     ?OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z @ 0x1800CC418 (-OnBeforeTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@KK_N1AEA_K2@Z.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180151AE4 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x180191A94 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 * Callees:
 *     ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x180191B98 (-GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ.c)
 *     ?GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180191BBC (-GetTotalBufferBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TraceManager::GetAvailableBufferBudget(
        Microsoft::Diagnostics::TraceManager *this)
{
  unsigned __int64 TotalBufferBudgetInUse; // rbx
  unsigned int v2; // r8d
  Microsoft::Diagnostics::TraceManager *v3; // r9

  TotalBufferBudgetInUse = Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse(this);
  return Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetCap(v3, v2) - TotalBufferBudgetInUse;
}
