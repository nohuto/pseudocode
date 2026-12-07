/*
 * XREFs of EtwpContextRegisterTracingDispatcher
 * Callers:
 *     EtwpLogContextSwapEvent
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 * Callees:
 *     EtwpQueueApc
 *     EtwpTraceContextRegisters
 *     ObGetCurrentIrql
 */

void __fastcall EtwpContextRegisterTracingDispatcher(__int64 a1, unsigned int *a2, struct _KTHREAD *a3, int a4)
{
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int8 CurrentIrql; // al

  CurrentThread = a3;
  if ( !a3 )
  {
    CurrentThread = KeGetCurrentThread();
  }
  if ( (CurrentThread->MiscFlags & 0x400) == 0 )
  {
    CurrentIrql = ObGetCurrentIrql();
    if ( CurrentIrql < 2u )
    {
      EtwpTraceContextRegisters((int *)a1, a2, (__int64)CurrentThread, a4);
    }
    else
    {
      EtwpQueueApc(
        (volatile signed __int32 *)(a1 + 1088),
        CurrentThread,
        CurrentIrql,
        (__int64)EtwpContextRegisterTracingApc,
        (_SLIST_ENTRY *)xHalTimerWatchdogStop,
        a2[1],
        *a2,
        0LL);
    }
  }
}
