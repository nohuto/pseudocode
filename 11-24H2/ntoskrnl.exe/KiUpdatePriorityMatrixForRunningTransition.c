/*
 * XREFs of KiUpdatePriorityMatrixForRunningTransition
 * Callers:
 *     KeYieldExecution
 *     KiCheckForThreadDispatch
 *     KiExecuteSmtIsolationThread
 *     KiExitDispatcher
 *     KiHandleDeferredPreemption
 *     KiIdleLoop
 *     KiIdleSchedule
 *     KiQuantumEnd
 * Callees:
 *     <none>
 */

__int64 __fastcall KiUpdatePriorityMatrixForRunningTransition(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 result; // rax

  a1[1] = a2;
  if ( *(_BYTE *)(a2 + 388) == 1 )
  {
    *(_DWORD *)(a2 + 132) += SharedUserData.TickCount.LowPart - *(_DWORD *)(a2 + 436);
  }
  *(_BYTE *)(a2 + 388) = 2;
  v2 = a1[24];
  v3 = a1[25];
  result = *(_QWORD *)(v2 + 400);
  if ( (result & v3) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v2 + 400), ~v3);
  }
  return result;
}
