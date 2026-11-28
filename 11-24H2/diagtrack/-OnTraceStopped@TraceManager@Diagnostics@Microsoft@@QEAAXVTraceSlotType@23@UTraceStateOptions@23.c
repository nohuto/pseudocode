/*
 * XREFs of ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x1801970A8
 * Callers:
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x1801553B0 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012E320 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x18013451C (-CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014BC50 (-StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180152724 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::TraceManager::OnTraceStopped(_QWORD *a1, unsigned __int8 a2, __int64 a3)
{
  __int64 v3; // rbx
  struct _Mtx_internal_imp_t *v5; // rsi
  Microsoft::Diagnostics::TraceManager *v6; // rcx

  v3 = a2;
  v5 = (struct _Mtx_internal_imp_t *)(a1 + 28);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 28));
  if ( !HIBYTE(a3) )
    a1[v3 + 33] = 0LL;
  if ( !BYTE6(a3) )
    a1[32] = Microsoft::Diagnostics::TraceManager::CalculateTraceBufferBudget(v6, 0);
  if ( !BYTE1(a3) )
    Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces((Microsoft::Diagnostics::TraceManager *)a1);
  Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer((Microsoft::Diagnostics::TraceManager *)a1);
  if ( !BYTE4(a3) )
    Microsoft::Diagnostics::TraceManager::StartAutoTraces((Microsoft::Diagnostics::TraceManager *)a1);
  return _Mtx_unlock(v5);
}
