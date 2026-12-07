/*
 * XREFs of ?KiDeregisterObjectWaitBlock@@YAEPEAXPEAU_KWAIT_BLOCK@@@Z
 * Callers:
 *     ExCancelDpcEventWait
 *     ExpShutdownWorkerFactory
 *     IopCancelWaitCompletionPacket
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall KiDeregisterObjectWaitBlock(volatile signed __int32 *a1, struct _KWAIT_BLOCK *a2)
{
  char v4; // bp
  unsigned __int8 CurrentIrql; // di
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *Blink; // rax

  v4 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiAcquireKobjectLockSafe(a1);
  if ( a2->BlockState == 4 )
  {
    Flink = a2->WaitListEntry.Flink;
    if ( (struct _KWAIT_BLOCK *)a2->WaitListEntry.Flink->Blink != a2
      || (Blink = a2->WaitListEntry.Blink, (struct _KWAIT_BLOCK *)Blink->Flink != a2) )
    {
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    v4 = 1;
    Flink->Blink = Blink;
    a2->BlockState = 5;
  }
  _InterlockedAnd(a1, 0xFFFFFF7F);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v4;
}
