/*
 * XREFs of NtfsSetupDeveloperModeDetection @ 0x1400E4D98
 * Callers:
 *     DriverEntry @ 0x1402E5454 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void NtfsSetupDeveloperModeDetection()
{
  struct _WORK_QUEUE_ITEM *PoolWithTag; // rax

  PoolWithTag = (struct _WORK_QUEUE_ITEM *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x4A66744Eu);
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
    dword_1400999B8 &= ~0x20000000u;
  }
}
