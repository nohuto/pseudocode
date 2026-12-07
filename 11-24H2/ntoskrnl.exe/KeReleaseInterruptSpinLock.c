/*
 * XREFs of KeReleaseInterruptSpinLock
 * Callers:
 *     <none>
 * Callees:
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 */

void __stdcall KeReleaseInterruptSpinLock(PKINTERRUPT Interrupt, KIRQL OldIrql)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 *ActualLock; // rcx
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v2 = OldIrql;
  if ( !Interrupt->SynchronizeIrql )
  {
    KeBugCheckEx(0x13Bu, 1uLL, (ULONG_PTR)Interrupt, 0LL, 0LL);
  }
  ActualLock = Interrupt->ActualLock;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)ActualLock, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)ActualLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  __writecr8(v2);
}
