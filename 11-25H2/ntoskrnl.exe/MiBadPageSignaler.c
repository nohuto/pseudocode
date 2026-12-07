/*
 * XREFs of MiBadPageSignaler
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiReleaseSpinLockExclusive
 *     ZwUpdateWnfStateData
 */

NTSTATUS MiBadPageSignaler()
{
  KIRQL v0; // al

  v0 = ExAcquireSpinLockExclusive(dword_140E3AA20);
  byte_140E303D2 = 0;
  MiReleaseSpinLockExclusive(dword_140E3AA20, v0);
  return ZwUpdateWnfStateData(&WNF_MM_BAD_MEMORY_QUARANTINED, 0LL, 0, 0LL, 0LL, 0, 0);
}
