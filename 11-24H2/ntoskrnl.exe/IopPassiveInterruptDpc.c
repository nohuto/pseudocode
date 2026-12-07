/*
 * XREFs of IopPassiveInterruptDpc
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceEnqueueWork
 *     KeIsThreadRunning
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 */

void __fastcall IopPassiveInterruptDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  struct _LIST_ENTRY *v4; // rbx
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 CurrentThread; // rsi
  LONG v8; // ecx
  struct _LIST_ENTRY *Blink; // rax
  char IsThreadRunning; // al

  v4 = (struct _LIST_ENTRY *)(DeferredContext + 72);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    IsThreadRunning = KeIsThreadRunning((__int64)CurrentPrcb->CurrentThread);
    EtwTraceEnqueueWork(CurrentThread, (__int64)v4, IsThreadRunning);
  }
  KiAcquireKobjectLockSafe(&PassiveInterruptRealtimeWorkQueue.Header.Lock);
  if ( PassiveInterruptRealtimeWorkQueue.Header.WaitListHead.Flink == &PassiveInterruptRealtimeWorkQueue.Header.WaitListHead
    || PassiveInterruptRealtimeWorkQueue.CurrentCount >= PassiveInterruptRealtimeWorkQueue.MaximumCount
    || *(_KQUEUE **)(CurrentThread + 232) == &PassiveInterruptRealtimeWorkQueue && *(_BYTE *)(CurrentThread + 643) == 15
    || !KiWakeQueueWaiter((__int64)CurrentPrcb, (__int64)&PassiveInterruptRealtimeWorkQueue, (__int64)v4) )
  {
    v8 = PassiveInterruptRealtimeWorkQueue.Header.SignalState++;
    Blink = PassiveInterruptRealtimeWorkQueue.EntryListHead.Blink;
    if ( PassiveInterruptRealtimeWorkQueue.EntryListHead.Blink->Flink != &PassiveInterruptRealtimeWorkQueue.EntryListHead )
    {
      __fastfail(3u);
    }
    v4->Flink = &PassiveInterruptRealtimeWorkQueue.EntryListHead;
    v4->Blink = Blink;
    Blink->Flink = v4;
    PassiveInterruptRealtimeWorkQueue.EntryListHead.Blink = v4;
    if ( !v8
      && PassiveInterruptRealtimeWorkQueue.Header.WaitListHead.Flink != &PassiveInterruptRealtimeWorkQueue.Header.WaitListHead )
    {
      KiWakeOtherQueueWaiters((__int64)CurrentPrcb, (__int64)&PassiveInterruptRealtimeWorkQueue);
    }
  }
  else
  {
    v4->Flink = 0LL;
  }
  _InterlockedAnd((volatile signed __int32 *)&PassiveInterruptRealtimeWorkQueue, 0xFFFFFF7F);
  KiExitDispatcher((unsigned __int64)CurrentPrcb, 0, 1, 0, CurrentIrql);
}
