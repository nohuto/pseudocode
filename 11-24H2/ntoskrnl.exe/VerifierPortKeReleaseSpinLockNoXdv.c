/*
 * XREFs of VerifierPortKeReleaseSpinLockNoXdv
 * Callers:
 *     <none>
 * Callees:
 *     KeReleaseSpinLock
 *     VfKeIrqlLogLower
 *     VfKeIrqlTransitionReserveLogEntry
 */

void __fastcall VerifierPortKeReleaseSpinLockNoXdv(PKSPIN_LOCK SpinLock, char a2)
{
  char *v2; // rbx
  KSPIN_LOCK *v3; // r9

  v2 = 0LL;
  v3 = SpinLock;
  if ( (MmVerifierData & 1) != 0 )
  {
    v2 = VfKeIrqlTransitionReserveLogEntry(KeGetCurrentIrql(), a2);
  }
  KeReleaseSpinLock(v3, a2);
  if ( (MmVerifierData & 1) != 0 )
  {
    VfKeIrqlLogLower((__int64)v2);
  }
}
