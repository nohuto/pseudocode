/*
 * XREFs of DlrmCheckAndScheduleScaleUp
 * Callers:
 *     DlrmProcessReadWriteRequest
 * Callees:
 *     DlrmFetchOrAllocateWorkItem
 *     DlrmGetScaleThreshold
 *     DlrmQueueWorkItemAndSignalEvent
 */

char __fastcall DlrmCheckAndScheduleScaleUp(__int64 a1, int a2, int a3)
{
  char v3; // si
  unsigned __int64 ScaleThreshold; // r8
  unsigned __int64 v8; // r11
  _LIST_ENTRY *WorkItem; // rax

  v3 = 0;
  if ( a1 )
  {
    ScaleThreshold = DlrmGetScaleThreshold(a2, *(_WORD *)(a1 + 4), 1);
    if ( a3 <= a2 || *(_QWORD *)(a1 + 24) / 1024LL < ScaleThreshold )
    {
      if ( v8 >= g_DlrmScaleUpTimeWindow100ns )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 112));
        *(_QWORD *)(a1 + 40) = KeQueryUnbiasedInterruptTime();
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 112));
        _InterlockedExchange64((volatile __int64 *)(a1 + 24), 0LL);
      }
    }
    else if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 12), 1u) )
    {
      return 1;
    }
    else
    {
      WorkItem = (_LIST_ENTRY *)DlrmFetchOrAllocateWorkItem(a1);
      if ( WorkItem )
      {
        LODWORD(WorkItem[1].Flink) = 1;
        DlrmQueueWorkItemAndSignalEvent(a1, WorkItem);
        v3 = 1;
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 224));
      }
    }
  }
  return v3;
}
