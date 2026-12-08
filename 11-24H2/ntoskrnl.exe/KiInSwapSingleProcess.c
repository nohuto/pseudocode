/*
 * XREFs of KiInSwapSingleProcess
 * Callers:
 *     KeReadyThread
 *     KiAttachProcess
 *     KiStackAttachProcess
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeSetEvent
 *     KiAcquireKobjectLockSafe
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiSwapThread
 *     MmNotifyProcessInSwapTrigger
 */

char __fastcall KiInSwapSingleProcess(struct _KTHREAD *BugCheckParameter1, _KPROCESS *a2, unsigned __int8 a3)
{
  unsigned __int64 v4; // r14
  char v6; // si
  char v7; // r15
  unsigned int v8; // ebp
  struct _LIST_ENTRY *Blink; // rdx
  $B5CD528D1C4C60F78EA16102C2C4030F *v10; // rax
  struct _KPRCB *CurrentPrcb; // rdx
  _SINGLE_LIST_ENTRY *p_SwapListEntry; // rbx
  signed __int64 v14; // rax
  signed __int64 v15; // rcx

  v4 = a3;
  v6 = 1;
  KiAcquireKobjectLockSafe(&a2->Header.Lock);
  if ( (a2->StackCount.Value & 7) != 0 )
  {
    v7 = 0;
    v8 = 0;
    BugCheckParameter1->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&BugCheckParameter1->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v8 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v8);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( BugCheckParameter1->ThreadLock );
    }
    BugCheckParameter1->WaitBlockFill6[68] = 9;
    if ( (*((_DWORD *)&BugCheckParameter1->0 + 1) & 0x1000) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&BugCheckParameter1->116 + 1, 0xCu);
    }
    BugCheckParameter1->ThreadLock = 0LL;
    Blink = a2->ReadyListHead.Blink;
    v10 = &BugCheckParameter1->216;
    if ( Blink->Flink != &a2->ReadyListHead )
    {
      __fastfail(3u);
    }
    v10->WaitListEntry.Flink = &a2->ReadyListHead;
    BugCheckParameter1->WaitListEntry.Blink = Blink;
    Blink->Flink = &v10->WaitListEntry;
    a2->ReadyListHead.Blink = &v10->WaitListEntry;
    if ( (a2->StackCount.Value & 7) == 1 )
    {
      _InterlockedXor(&a2->StackCount.Value, 3u);
      v7 = 1;
    }
    _InterlockedAnd(&a2->Header.Lock, 0xFFFFFF7F);
    if ( v7 )
    {
      MmNotifyProcessInSwapTrigger((__int64)a2);
      p_SwapListEntry = &a2->SwapListEntry;
      _m_prefetchw(&KiProcessInSwapListHead);
      v14 = KiProcessInSwapListHead;
      do
      {
        p_SwapListEntry->Next = (struct _SINGLE_LIST_ENTRY *)v14;
        v15 = v14;
        v14 = _InterlockedCompareExchange64(&KiProcessInSwapListHead, (signed __int64)p_SwapListEntry, v14);
      }
      while ( v14 != v15 );
      if ( !v14 )
      {
        KeSetEvent(&KiSwapEvent, 10, 0);
      }
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( BugCheckParameter1 == CurrentPrcb->CurrentThread )
    {
      BugCheckParameter1->WaitReason = 23;
      BugCheckParameter1->WaitIrql = v4;
      KiSwapThread((ULONG_PTR)BugCheckParameter1, (__int64)CurrentPrcb, 0LL);
      return v6;
    }
  }
  else
  {
    _InterlockedAnd(&a2->Header.Lock, 0xFFFFFF7F);
    v6 = 0;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  __writecr8(v4);
  return v6;
}
