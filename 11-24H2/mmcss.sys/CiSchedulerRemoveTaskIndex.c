/*
 * XREFs of CiSchedulerRemoveTaskIndex
 * Callers:
 *     CiTaskIndexDereference
 * Callees:
 *     CiSchedulerRefreshTaskIndexQosProperties
 *     CiSchedulerRemoveDeadline
 *     CiSchedulerUpdateTimer
 */

void __fastcall CiSchedulerRemoveTaskIndex(__int64 a1)
{
  char v2; // di
  ULONG64 v3; // rsi
  int v4; // eax
  unsigned __int64 QpcTimeStamp; // [rsp+30h] [rbp+8h] BYREF

  QpcTimeStamp = 0LL;
  v2 = 0;
  v3 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
  unk_1400091C8 = KeGetCurrentThread();
  *(_DWORD *)(a1 + 184) &= ~8u;
  if ( *(_QWORD *)(a1 + 80) )
  {
    CiSchedulerRemoveDeadline((PRTL_BALANCED_NODE)(a1 + 56));
    v2 = 1;
  }
  if ( *(_QWORD *)(a1 + 120) )
  {
    CiSchedulerRemoveDeadline((PRTL_BALANCED_NODE)(a1 + 96));
  }
  else if ( !v2 )
  {
    goto LABEL_5;
  }
  CiSchedulerUpdateTimer(v3);
LABEL_5:
  *(_DWORD *)(a1 + 184) &= ~2u;
  v4 = *(_DWORD *)(a1 + 184);
  if ( (v4 & 0x20) != 0 )
  {
    v4 &= ~0x20u;
    --CiTotalTasksDeadlineExpired;
    *(_DWORD *)(a1 + 184) = v4;
  }
  if ( (v4 & 0x10) != 0 )
  {
    *(_DWORD *)(a1 + 184) = v4 & 0xFFFFFFEF;
  }
  CiSchedulerRefreshTaskIndexQosProperties(a1);
  unk_1400091C8 = 0LL;
  KeReleaseSpinLock(&CiSchedulerLock, 0);
}
