/*
 * XREFs of ExpNodeHotAddProcessorWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExpWorkQueueManagerStart
 *     ExQueueWorkItem
 *     KeDelayExecutionThread
 *     KeSynchronizeWithDynamicProcessors
 *     PsGetNextPartition
 *     PsQuitNextPartition
 */

void __fastcall ExpNodeHotAddProcessorWorker(unsigned __int16 *a1)
{
  _QWORD *v2; // rcx
  _QWORD *NextPartition; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rbx
  int v7; // eax
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  KeSynchronizeWithDynamicProcessors();
  v2 = 0LL;
  while ( 1 )
  {
    NextPartition = PsGetNextPartition(v2);
    v6 = NextPartition;
    if ( !NextPartition )
    {
      break;
    }
    v7 = ExpWorkQueueManagerStart(*(_QWORD *)(*(_QWORD *)(NextPartition[2] + 16LL) + 8LL * *a1), *a1, v4, v5);
    v2 = v6;
    if ( v7 < 0 )
    {
      PsQuitNextPartition(v6);
      Interval.QuadPart = -500000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      *((_QWORD *)a1 + 103) = 0LL;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 412), DelayedWorkQueue);
      return;
    }
  }
}
