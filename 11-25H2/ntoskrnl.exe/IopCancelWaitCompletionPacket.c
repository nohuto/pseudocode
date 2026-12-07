/*
 * XREFs of IopCancelWaitCompletionPacket
 * Callers:
 *     IopCloseWaitCompletionPacket
 *     NtCancelWaitCompletionPacket
 * Callees:
 *     ?KiDeregisterObjectWaitBlock@@YAEPEAXPEAU_KWAIT_BLOCK@@@Z
 *     KeRemoveQueueEntry
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObGetAssociatedWaitObject
 */

char __fastcall IopCancelWaitCompletionPacket(struct _KWAIT_BLOCK *a1, char a2, unsigned __int8 a3)
{
  PVOID Object; // r14
  unsigned __int64 v5; // rdi
  __int16 *AssociatedWaitObject; // rax
  char v8; // al
  PVOID SparePtr; // rsi

  Object = a1[1].Object;
  v5 = a3;
  AssociatedWaitObject = ObGetAssociatedWaitObject((__int64)Object);
  v8 = KiDeregisterObjectWaitBlock((volatile signed __int32 *)AssociatedWaitObject, a1);
  SparePtr = a1[1].SparePtr;
  if ( !v8 && (!a2 || !KeRemoveQueueEntry((__int64)a1[1].SparePtr, a1)) )
  {
    return 0;
  }
  a1[1].SparePtr = 0LL;
  LOBYTE(a1[2].WaitListEntry.Blink) = 0;
  KxReleaseSpinLock((volatile signed __int64 *)&a1[2]);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  __writecr8(v5);
  ObfDereferenceObjectWithTag(Object, 'tlfD');
  ObfDereferenceObjectWithTag(SparePtr, 'tlfD');
  ObfDereferenceObjectWithTag(a1, 'tlfD');
  return 1;
}
