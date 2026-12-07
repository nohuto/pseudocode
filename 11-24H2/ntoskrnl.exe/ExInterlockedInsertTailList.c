/*
 * XREFs of ExInterlockedInsertTailList
 * Callers:
 *     CcCanIWrite
 *     CcDeferWrite
 *     IoInitializeTimer
 *     IoWMIWriteEvent
 *     KiAltContextWorkQueueAddItem
 *     PopFxQueueWorkItem
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     WheapWorkQueueAddItem
 * Callees:
 *     ExpAcquireSpinLockDisabled
 *     KiRemoveSystemWorkPriorityKick
 */

PLIST_ENTRY __stdcall ExInterlockedInsertTailList(PLIST_ENTRY ListHead, PLIST_ENTRY ListEntry, PKSPIN_LOCK Lock)
{
  bool v6; // al
  struct _LIST_ENTRY *Blink; // rbx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v11; // eax
  __int64 v12; // rdx
  unsigned __int32 v13; // ett

  v6 = ExpAcquireSpinLockDisabled((volatile signed __int32 *)Lock);
  Blink = ListHead->Blink;
  if ( Blink->Flink != ListHead )
  {
    __fastfail(3u);
  }
  ListEntry->Flink = ListHead;
  ListEntry->Blink = Blink;
  Blink->Flink = ListEntry;
  ListHead->Blink = ListEntry;
  _InterlockedAnd64((volatile signed __int64 *)Lock, 0LL);
  if ( v6 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v11 = *SchedulerAssist;
      do
      {
        v12 = v11;
        LODWORD(v12) = v11 & 0xFFDFFFFF;
        v13 = v11;
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v11 & 0xFFDFFFFF, v11);
      }
      while ( v13 != v11 );
      if ( (v11 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v12, SchedulerAssist);
      }
    }
    _enable();
  }
  if ( Blink == ListHead )
  {
    return 0LL;
  }
  return Blink;
}
