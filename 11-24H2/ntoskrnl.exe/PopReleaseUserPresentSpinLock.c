/*
 * XREFs of PopReleaseUserPresentSpinLock
 * Callers:
 *     PopSetSystemAwayMode
 * Callees:
 *     KeReleaseSpinLock
 */

void __fastcall PopReleaseUserPresentSpinLock(KIRQL a1)
{
  KeReleaseSpinLock(&PopUserPresentLock, a1);
}
