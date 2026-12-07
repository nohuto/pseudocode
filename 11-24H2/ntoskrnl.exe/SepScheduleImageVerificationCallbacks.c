/*
 * XREFs of SepScheduleImageVerificationCallbacks
 * Callers:
 *     MiValidateSectionCreate
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 */

__int64 __fastcall SepScheduleImageVerificationCallbacks(struct _LIST_ENTRY *a1, unsigned int a2, int a3, int a4)
{
  _WORK_QUEUE_ITEM *Pool2; // rax
  unsigned int v9; // ebx

  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, a2 + 56LL, 'csIC');
  v9 = 0;
  if ( Pool2 )
  {
    Pool2->Parameter = Pool2;
    Pool2->WorkerRoutine = (void (__fastcall *)(void *))SepImageVerificationCallbackWorker;
    Pool2->List.Flink = 0LL;
    LODWORD(Pool2[1].List.Flink) = a3;
    HIDWORD(Pool2[1].List.Flink) = a4;
    Pool2[1].List.Blink = a1;
    LODWORD(Pool2[1].WorkerRoutine) = a2;
    ExQueueWorkItem(Pool2, DelayedWorkQueue);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v9;
}
