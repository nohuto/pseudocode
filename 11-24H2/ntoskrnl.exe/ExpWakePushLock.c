/*
 * XREFs of ExpWakePushLock
 * Callers:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLockExclusive
 *     ExfReleasePushLockShared
 *     ExfReleasePushLockSharedEx
 *     ExpOptimizePushLockList
 * Callees:
 *     KeSetEvent
 *     KiAbConvertWaiterToOwnerEntry
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall ExpWakePushLock(volatile signed __int64 *a1, signed __int64 a2)
{
  int v3; // edi
  _QWORD *v4; // rcx
  _KEVENT *v5; // rbx
  struct _LIST_ENTRY *Blink; // rax
  bool v7; // zf
  signed __int64 v8; // rax
  unsigned __int8 CurrentIrql; // si
  struct _LIST_ENTRY *v10; // rdi
  __int64 Flink; // rdx
  signed __int64 v12; // rax
  _QWORD *v13; // rax

  v3 = 1;
  while ( 1 )
  {
    while ( (a2 & 1) != 0 )
    {
      v12 = _InterlockedCompareExchange64(a1, a2 - 4, a2);
      v7 = a2 == v12;
      a2 = v12;
      if ( v7 )
      {
        return;
      }
    }
    v4 = (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL);
    v5 = *(_KEVENT **)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20);
    if ( !v5 )
    {
      do
      {
        v13 = v4;
        v4 = (_QWORD *)v4[3];
        v4[5] = v13;
        v5 = (_KEVENT *)v4[4];
      }
      while ( !v5 );
      if ( v4 != (_QWORD *)(a2 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20) = v5;
      }
    }
    if ( (v5[2].Header.SignalState & 1) != 0 )
    {
      Blink = v5[1].Header.WaitListHead.Blink;
      if ( Blink )
      {
        break;
      }
    }
    v8 = _InterlockedCompareExchange64(a1, 0LL, a2);
    v7 = a2 == v8;
    a2 = v8;
    if ( v7 )
    {
      goto LABEL_7;
    }
  }
  *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20) = Blink;
  v5[1].Header.WaitListHead.Blink = 0LL;
  _InterlockedAnd64(a1, 0xFFFFFFFFFFFFFFFBuLL);
  v3 = 0;
LABEL_7:
  CurrentIrql = 2;
  if ( v5[1].Header.WaitListHead.Blink )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  if ( !v3 )
  {
    Flink = (__int64)v5[2].Header.WaitListHead.Flink;
    if ( Flink )
    {
      KiAbConvertWaiterToOwnerEntry(*(struct _KTHREAD **)(Flink - 88LL * (*(_BYTE *)(Flink + 8) & 0x3F) - 16), Flink, 0);
    }
  }
  do
  {
    v10 = v5[1].Header.WaitListHead.Blink;
    if ( !_interlockedbittestandreset(&v5[2].Header.SignalState, 1u) )
    {
      KeSetEvent(v5, 0, 0);
    }
    v5 = (_KEVENT *)v10;
  }
  while ( v10 );
  if ( CurrentIrql != 2 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
}
