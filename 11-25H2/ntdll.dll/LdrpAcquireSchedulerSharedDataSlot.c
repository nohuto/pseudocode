/*
 * XREFs of LdrpAcquireSchedulerSharedDataSlot
 * Callers:
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     RtlCloneUserProcess
 *     RtlCompleteProcessCloning
 * Callees:
 *     NtSetInformationThread
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

void __fastcall LdrpAcquireSchedulerSharedDataSlot(struct _TEB *a1)
{
  __int64 v2; // rbx
  int ThreadInformation; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+24h] [rbp-24h]
  __int64 v5; // [rsp+28h] [rbp-20h]
  void *v6; // [rsp+30h] [rbp-18h]

  v4 = 0;
  RtlAcquireSRWLockShared(&LdrpSchedulerSharedDataListHeadLock);
  v2 = LdrpSchedulerSharedDataListHead;
  if ( (__int64 *)LdrpSchedulerSharedDataListHead == &LdrpSchedulerSharedDataListHead
    || !LdrpSchedulerSharedDataListHead
    || (NtCurrentPeb()->NtGlobalFlag2 & 0x10) != 0 )
  {
    RtlReleaseSRWLockShared(&LdrpSchedulerSharedDataListHeadLock);
  }
  else
  {
    RtlReleaseSRWLockShared(&LdrpSchedulerSharedDataListHeadLock);
    v4 = 0;
    v6 = 0LL;
    ThreadInformation = 0;
    v5 = *(_QWORD *)(v2 + 16);
    if ( NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadSchedulerSharedDataSlot, &ThreadInformation, 0x18u) >= 0 )
    {
      a1->SchedulerSharedDataSlot = v6;
    }
  }
}
