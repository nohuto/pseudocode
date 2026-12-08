/*
 * XREFs of KeRundownQueueEx
 * Callers:
 *     EtwpDeleteRegistrationObject
 *     IopDeleteIoCompletionInternal
 *     KeRundownQueue
 * Callees:
 *     KeRundownQueueCommon
 *     KiAcquireKobjectLockSafe
 *     KiAcquireReleaseObjectRundownLockExclusive
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 */

char *__fastcall KeRundownQueueEx(PRKQUEUE SystemArgument1, char a2)
{
  unsigned __int8 CurrentIrql; // si
  LIST_ENTRY *p_EntryListHead; // rax
  _KQUEUE *Flink; // rdi
  struct _LIST_ENTRY *Blink; // rcx

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiAcquireKobjectLockSafe(&SystemArgument1->Header.Lock);
  p_EntryListHead = &SystemArgument1->EntryListHead;
  Flink = (_KQUEUE *)SystemArgument1->EntryListHead.Flink;
  if ( Flink == (_KQUEUE *)&SystemArgument1->EntryListHead )
  {
    Flink = 0LL;
  }
  else
  {
    SystemArgument1->Header.SignalState = 0;
    Blink = SystemArgument1->EntryListHead.Blink;
    if ( Flink->Header.WaitListHead.Flink != p_EntryListHead || Blink->Flink != p_EntryListHead )
    {
      __fastfail(3u);
    }
    Blink->Flink = (struct _LIST_ENTRY *)Flink;
    Flink->Header.WaitListHead.Flink = Blink;
    SystemArgument1->EntryListHead.Blink = &SystemArgument1->EntryListHead;
    p_EntryListHead->Flink = p_EntryListHead;
  }
  KeRundownQueueCommon(
    &SystemArgument1->Header.Lock,
    (volatile signed __int32 **)&SystemArgument1->ThreadListHead,
    &SystemArgument1->CurrentCount,
    1u,
    a2);
  _InterlockedAnd(&SystemArgument1->Header.Lock, 0xFFFFFF7F);
  if ( a2 )
  {
    KiAcquireReleaseObjectRundownLockExclusive((unsigned __int64)SystemArgument1);
  }
  KiExitDispatcher(KeGetCurrentPrcb(), 0, 1, 0, CurrentIrql);
  return (char *)Flink;
}
