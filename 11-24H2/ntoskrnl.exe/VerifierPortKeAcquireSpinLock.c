/*
 * XREFs of VerifierPortKeAcquireSpinLock
 * Callers:
 *     <none>
 * Callees:
 *     ViKeAcquireSpinLockCommon
 */

unsigned int __fastcall VerifierPortKeAcquireSpinLock(ULONG_PTR a1, _BYTE *a2, unsigned __int64 a3, __int64 a4)
{
  return ViKeAcquireSpinLockCommon(a1, a3, a2, a4);
}
