/*
 * XREFs of CmpDoQueueSystemHiveHysteresis
 * Callers:
 *     CmpUpdateSystemHiveHysteresis
 *     CmRegisterSystemHiveLimitCallback
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 */

char __fastcall CmpDoQueueSystemHiveHysteresis(int a1)
{
  _WORK_QUEUE_ITEM *Pool2; // rax

  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '  MC');
  if ( Pool2 )
  {
    Pool2->List.Flink = 0LL;
    Pool2->WorkerRoutine = (void (__fastcall *)(void *))CmpSystemHiveHysteresisWorker;
    CmpSystemHiveHysteresisHitRatio = a1;
    Pool2->Parameter = Pool2;
    ExQueueWorkItem(Pool2, DelayedWorkQueue);
    LOBYTE(Pool2) = 1;
  }
  return (char)Pool2;
}
