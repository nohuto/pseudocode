/*
 * XREFs of DlrmProcessReadWriteRequest
 * Callers:
 *     RaidAdapterPostScatterGatherExecute
 * Callees:
 *     DlrmCheckAndScheduleScaleDown
 *     DlrmCheckAndScheduleScaleUp
 *     DlrmFetchOrAllocateWorkItem
 *     DlrmQueueWorkItemAndSignalEvent
 */

void __fastcall DlrmProcessReadWriteRequest(__int64 a1, unsigned int a2)
{
  ULONGLONG UnbiasedInterruptTime; // rbp
  int v5; // r14d
  int v6; // edi
  _LIST_ENTRY *WorkItem; // rax

  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 && (*(_DWORD *)(a1 + 12) & 2) == 0 )
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 112));
      v5 = *(_DWORD *)(a1 + 8);
      v6 = *(_DWORD *)(a1 + 60);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 112));
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 24), a2);
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 32), a2);
      if ( !DlrmCheckAndScheduleScaleUp(a1, v5, v6, UnbiasedInterruptTime)
        && !DlrmCheckAndScheduleScaleDown(a1, v5, UnbiasedInterruptTime)
        && UnbiasedInterruptTime - *(_QWORD *)(a1 + 168) >= 0x165A0BC00LL )
      {
        WorkItem = (_LIST_ENTRY *)DlrmFetchOrAllocateWorkItem(a1);
        if ( WorkItem )
        {
          LODWORD(WorkItem[1].Flink) = 6;
          DlrmQueueWorkItemAndSignalEvent(a1, WorkItem);
        }
      }
    }
  }
}
