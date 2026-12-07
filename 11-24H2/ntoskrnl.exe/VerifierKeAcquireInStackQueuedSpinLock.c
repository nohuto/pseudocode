/*
 * XREFs of VerifierKeAcquireInStackQueuedSpinLock
 * Callers:
 *     <none>
 * Callees:
 *     VerifierKeAcquireInStackQueuedSpinLockCommon
 */

unsigned int __fastcall VerifierKeAcquireInStackQueuedSpinLock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  return VerifierKeAcquireInStackQueuedSpinLockCommon(a1, retaddr, a2, a4);
}
