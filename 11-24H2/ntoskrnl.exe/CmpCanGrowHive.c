/*
 * XREFs of CmpCanGrowHive
 * Callers:
 *     HvpAddBin
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     MmGetNumberOfPhysicalPages
 */

char __fastcall CmpCanGrowHive(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned __int64 v3; // rax
  _WORK_QUEUE_ITEM *Pool2; // rax

  if ( a2 <= 0x7FFFE000 )
  {
    if ( a1 != qword_140E09AF0 )
    {
      return 1;
    }
    v2 = a2 + 4096;
    if ( a2 + 4096 <= CmSystemHiveLimitSize )
    {
      if ( (MmGetNumberOfPhysicalPages(0) & 0xFFFFFFFFFFFFFFFEuLL) >= 0xC0000 )
      {
        LODWORD(v3) = 393216;
      }
      else
      {
        v3 = (unsigned __int64)MmGetNumberOfPhysicalPages(0) >> 1;
      }
      if ( v2 > 36864 * (int)v3 / 0xAu && !CmpSystemQuotaWarningPopupDisplayed && ExReadyForErrors )
      {
        Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '  MC');
        if ( Pool2 )
        {
          CmpSystemQuotaWarningPopupDisplayed = 1;
          Pool2->WorkerRoutine = (void (__fastcall *)(void *))CmpQuotaWarningWorker;
          Pool2->Parameter = Pool2;
          Pool2->List.Flink = 0LL;
          ExQueueWorkItem(Pool2, DelayedWorkQueue);
        }
      }
      return 1;
    }
  }
  return 0;
}
