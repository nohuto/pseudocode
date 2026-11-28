/*
 * XREFs of ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x18014BA80
 * Callers:
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18014B8B0 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9B98 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180145220 (-StartAutoTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014544C (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180145668 (-CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::OnTraceStopped(
        Microsoft::Diagnostics::TraceManager *a1,
        unsigned __int8 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  Microsoft::Diagnostics::TraceManager *v5; // rcx
  _Mtx_t v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  v3 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v6, (__int64)a1 + 272);
  if ( !HIBYTE(a3) )
    *((_QWORD *)a1 + v3 + 45) = 0LL;
  if ( !BYTE6(a3) )
    *((_QWORD *)a1 + 44) = Microsoft::Diagnostics::TraceManager::CalculateTraceBufferBudget(v5, 0);
  if ( !BYTE1(a3) )
    Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces(a1);
  Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(a1);
  if ( !BYTE4(a3) )
    Microsoft::Diagnostics::TraceManager::StartAutoTraces(a1);
  if ( v7 )
    _Mtx_unlock(v6);
}
