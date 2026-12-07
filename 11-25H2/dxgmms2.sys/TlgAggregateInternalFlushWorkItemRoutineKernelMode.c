/*
 * XREFs of ?TlgAggregateInternalFlushWorkItemRoutineKernelMode@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     TlgAggregateFlushTimerCallback
 */

void __fastcall TlgAggregateInternalFlushWorkItemRoutineKernelMode(_QWORD *a1)
{
  TlgAggregateFlushTimerCallback((__int64)a1);
  if ( _InterlockedCompareExchange16((volatile signed __int16 *)(a1[33] + 56LL), 0, 1) == 2 )
  {
    KeSetEvent((PRKEVENT)(a1[33] + 32LL), 0, 0);
  }
}
