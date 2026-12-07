/*
 * XREFs of EtwpQueuePerfMemInfoWorkItem
 * Callers:
 *     EtwpLogMemInfoTimerCallback
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 */

void __fastcall EtwpQueuePerfMemInfoWorkItem(struct _LIST_ENTRY *a1)
{
  _WORK_QUEUE_ITEM *Pool2; // rax

  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'WwtE');
  if ( Pool2 )
  {
    Pool2->List.Flink = 0LL;
    Pool2->WorkerRoutine = (void (__fastcall *)(void *))EtwpPerfMemInfoWork;
    Pool2[1].List.Flink = a1;
    Pool2->Parameter = Pool2;
    ExQueueWorkItem(Pool2, CriticalWorkQueue);
  }
}
