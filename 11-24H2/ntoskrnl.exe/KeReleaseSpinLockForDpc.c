/*
 * XREFs of KeReleaseSpinLockForDpc
 * Callers:
 *     <none>
 * Callees:
 *     KeReleaseSpinLock
 *     KxReleaseSpinLock
 */

void __stdcall KeReleaseSpinLockForDpc(PKSPIN_LOCK SpinLock, KIRQL OldIrql)
{
  if ( (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) != 0 )
  {
    KeReleaseSpinLock(SpinLock, OldIrql);
  }
  else
  {
    KxReleaseSpinLock((volatile signed __int64 *)SpinLock);
  }
}
