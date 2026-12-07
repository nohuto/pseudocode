/*
 * XREFs of NtfsSetupDeveloperModeDetection
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

void NtfsSetupDeveloperModeDetection()
{
  _WORK_QUEUE_ITEM *PoolWithTag; // rax

  PoolWithTag = (_WORK_QUEUE_ITEM *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x20uLL, 'JftN');
  if ( PoolWithTag )
  {
    PoolWithTag->List.Blink = 0LL;
    PoolWithTag->List.Flink = 0LL;
    PoolWithTag->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsWatchForDeveloperModePresence;
    PoolWithTag->Parameter = PoolWithTag;
    ExQueueWorkItem(PoolWithTag, DelayedWorkQueue);
  }
  else
  {
    dword_140099978 &= ~0x20000000u;
  }
}
