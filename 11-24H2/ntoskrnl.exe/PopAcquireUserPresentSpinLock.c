/*
 * XREFs of PopAcquireUserPresentSpinLock
 * Callers:
 *     PopSetSystemAwayMode
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 */

KIRQL __fastcall PopAcquireUserPresentSpinLock(KIRQL *a1)
{
  KIRQL result; // al

  result = KeAcquireSpinLockRaiseToDpc(&PopUserPresentLock);
  *a1 = result;
  return result;
}
