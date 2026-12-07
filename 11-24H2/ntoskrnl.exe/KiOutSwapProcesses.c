/*
 * XREFs of KiOutSwapProcesses
 * Callers:
 *     KeSwapProcessOrStack
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReadyOutSwappedThreads
 *     MmOutSwapProcess
 */

void __fastcall KiOutSwapProcesses(signed __int64 *a1)
{
  signed __int64 *v2; // r12
  struct _EPROCESS *v3; // rbx
  unsigned __int8 CurrentIrql; // r14
  volatile _KSTACK_COUNT v5; // eax
  _LIST_ENTRY *p_ReadyListHead; // rdi
  _LIST_ENTRY *Flink; // r8
  struct _LIST_ENTRY *v8; // rax
  struct _LIST_ENTRY *Blink; // rdx
  bool v10; // bp
  unsigned __int8 v11; // cl
  unsigned int v12; // eax
  signed __int64 v13; // rax
  signed __int64 v14; // rcx

  do
  {
    v2 = a1;
    v3 = (struct _EPROCESS *)(a1 - 15);
    a1 = (signed __int64 *)*a1;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    KiAcquireKobjectLockSafe(&v3->Pcb.Header.Lock);
    v5.Value = (int)v3->Pcb.StackCount;
    p_ReadyListHead = &v3->Pcb.ReadyListHead;
    Flink = v3->Pcb.ReadyListHead.Flink;
    if ( Flink == &v3->Pcb.ReadyListHead || (v5.Value & 7) == 6 )
    {
      _InterlockedXor(&v3->Pcb.StackCount.Value, (LOBYTE(v5.Value) ^ 0xFD) & 7);
      _InterlockedAnd(&v3->Pcb.Header.Lock, 0xFFFFFF7F);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      MmOutSwapProcess(v3);
      v10 = 0;
      v11 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v11, 2);
      }
      KiAcquireKobjectLockSafe(&v3->Pcb.Header.Lock);
      if ( p_ReadyListHead->Flink == p_ReadyListHead )
      {
        v12 = 4;
      }
      else
      {
        _m_prefetchw(&KiProcessInSwapListHead);
        v13 = KiProcessInSwapListHead;
        do
        {
          *v2 = v13;
          v14 = v13;
          v13 = _InterlockedCompareExchange64(&KiProcessInSwapListHead, (signed __int64)v2, v13);
        }
        while ( v13 != v14 );
        v10 = v13 == 0;
        v12 = 7;
      }
      _InterlockedXor(&v3->Pcb.StackCount.Value, v12);
      _InterlockedAnd(&v3->Pcb.Header.Lock, 0xFFFFFF7F);
      if ( v10 )
      {
        KiAcquireKobjectLockSafe(&KiSwapEvent.Header.Lock);
        KiSwapEvent.Header.SignalState = 1;
        _InterlockedAnd((volatile signed __int32 *)&KiSwapEvent, 0xFFFFFF7F);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    else
    {
      v8 = p_ReadyListHead->Flink;
      if ( p_ReadyListHead->Flink->Blink != p_ReadyListHead
        || (Blink = v3->Pcb.ReadyListHead.Blink, Blink->Flink != p_ReadyListHead) )
      {
        __fastfail(3u);
      }
      Blink->Flink = v8;
      v8->Blink = Blink;
      v3->Pcb.ReadyListHead.Blink = &v3->Pcb.ReadyListHead;
      p_ReadyListHead->Flink = p_ReadyListHead;
      _InterlockedXor(&v3->Pcb.StackCount.Value, 3u);
      _InterlockedAnd(&v3->Pcb.Header.Lock, 0xFFFFFF7F);
      KiReadyOutSwappedThreads(Flink, CurrentIrql);
    }
  }
  while ( a1 );
}
