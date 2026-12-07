/*
 * XREFs of VerifierPortKeReleaseSpinLockNoXdv
 * Callers:
 *     <none>
 * Callees:
 *     KeReleaseSpinLock
 *     VfKeIrqlLogLower
 *     VfKeIrqlTransitionReserveLogEntry
 */

void __fastcall VerifierPortKeReleaseSpinLockNoXdv(__int64 SpinLock, char a2, __int64 a3)
{
  char *v3; // rbx
  KSPIN_LOCK *v4; // r9

  v3 = 0LL;
  v4 = (KSPIN_LOCK *)SpinLock;
  if ( (MmVerifierData & 1) != 0 )
  {
    v3 = VfKeIrqlTransitionReserveLogEntry(KeGetCurrentIrql(), a2, a3, SpinLock);
  }
  KeReleaseSpinLock(v4, a2);
  if ( (MmVerifierData & 1) != 0 )
  {
    VfKeIrqlLogLower((__int64)v3);
  }
}
