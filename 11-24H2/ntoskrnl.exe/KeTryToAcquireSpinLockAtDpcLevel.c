/*
 * XREFs of KeTryToAcquireSpinLockAtDpcLevel
 * Callers:
 *     <none>
 * Callees:
 *     KxTryToAcquireSpinLock
 */

BOOLEAN __stdcall KeTryToAcquireSpinLockAtDpcLevel(PKSPIN_LOCK SpinLock)
{
  return KxTryToAcquireSpinLock((volatile signed __int32 *)SpinLock);
}
