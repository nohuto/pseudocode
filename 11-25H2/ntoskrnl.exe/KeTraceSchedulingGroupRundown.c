/*
 * XREFs of KeTraceSchedulingGroupRundown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     ?KiLogSingleSchedulingGroupRundown@@YAXPEAU_ETW_SILODRIVERSTATE@@KPEAU_KSCHEDULING_GROUP@@@Z
 *     EtwTraceThreadSchedulingGroupRundown
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     PsGetNextProcess
 *     PsGetNextProcessThread
 */

void __fastcall KeTraceSchedulingGroupRundown(struct _ETW_SILODRIVERSTATE *a1, unsigned int a2)
{
  struct _LIST_ENTRY *Flink; // rbx
  __int64 *i; // rdi
  _QWORD *j; // rdx
  __int64 v7; // r9
  _QWORD *NextProcessThread; // rax
  _QWORD *v9; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &LockHandle);
  if ( !KiGroupSchedulingEnabled
    || (Flink = KiSchedulingGroupList.Flink, KiSchedulingGroupList.Flink == &KiSchedulingGroupList) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    do
    {
      KiLogSingleSchedulingGroupRundown(a1, a2, (struct _KSCHEDULING_GROUP *)&Flink[-4].Blink);
      Flink = Flink->Flink;
    }
    while ( Flink != &KiSchedulingGroupList );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    for ( i = PsGetNextProcess(0LL); i; i = PsGetNextProcess(i) )
    {
      for ( j = 0LL; ; j = v9 )
      {
        NextProcessThread = PsGetNextProcessThread((__int64)i, j);
        v9 = NextProcessThread;
        if ( !NextProcessThread )
        {
          break;
        }
        if ( (NextProcessThread[15] & 0x200) == 0 )
        {
          v7 = NextProcessThread[13];
          if ( v7 )
          {
            EtwTraceThreadSchedulingGroupRundown((__int64)a1, a2, (__int64)NextProcessThread, v7);
          }
        }
      }
    }
  }
}
