/*
 * XREFs of KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion
 * Callers:
 *     KiAddThreadToScbQueue
 *     KiDeferredReadySingleThread
 *     KiQueueReadyThread
 * Callees:
 *     KeInsertQueueDpc
 *     KiReadGuestSchedulerAssistPriority
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion(struct _KTHREAD *a1)
{
  bool v2; // di
  $7D84C09050C0BA529413B913D38E5480 *v3; // rbx
  $7D84C09050C0BA529413B913D38E5480 **v4; // rax

  if ( (*((_DWORD *)&a1->0 + 1) & 0x400000) != 0 )
  {
    v2 = 0;
    if ( (unsigned int)KiReadGuestSchedulerAssistPriority((__int64)a1, 0LL) != a1->SchedulerAssistPriorityFloor )
    {
      KxAcquireSpinLock(&KiUpdateVpThreadPriorityLock);
      v3 = &a1->1008;
      if ( v3->GlobalUpdateVpThreadPriorityListEntry.Flink == (struct _LIST_ENTRY *)1 )
      {
        v4 = ($7D84C09050C0BA529413B913D38E5480 **)qword_140F230A8;
        v2 = KiUpdateVpThreadPriorityListHead == (_QWORD)&KiUpdateVpThreadPriorityListHead;
        if ( *(__int64 **)qword_140F230A8 != &KiUpdateVpThreadPriorityListHead )
        {
          __fastfail(3u);
        }
        v3->GlobalUpdateVpThreadPriorityListEntry.Flink = (struct _LIST_ENTRY *)&KiUpdateVpThreadPriorityListHead;
        v3->InGlobalUpdateVpThreadPriorityList = (unsigned __int64)v4;
        *v4 = v3;
        qword_140F230A8 = (__int64)v3;
      }
      KxReleaseSpinLock((volatile signed __int64 *)&KiUpdateVpThreadPriorityLock);
      if ( v2 )
      {
        KeInsertQueueDpc(&KiUpdateVpThreadPriorityDpc, 0LL, 0LL);
      }
    }
  }
}
