/*
 * XREFs of KeAcquireInterruptSpinLock
 * Callers:
 *     <none>
 * Callees:
 *     KeBugCheckEx
 *     KiAcquireSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForSpinLockAndAcquire
 */

KIRQL __stdcall KeAcquireInterruptSpinLock(PKINTERRUPT Interrupt)
{
  unsigned __int64 SynchronizeIrql; // rdx
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 *ActualLock; // rcx

  SynchronizeIrql = Interrupt->SynchronizeIrql;
  if ( !(_BYTE)SynchronizeIrql )
  {
    KeBugCheckEx(0x13Bu, 1uLL, (ULONG_PTR)Interrupt, 0LL, 0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(SynchronizeIrql);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, SynchronizeIrql);
  }
  ActualLock = Interrupt->ActualLock;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)ActualLock, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)ActualLock);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)ActualLock);
  }
  return CurrentIrql;
}
