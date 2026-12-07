/*
 * XREFs of RestartCtxtPassive
 * Callers:
 *     <none>
 * Callees:
 *     InsertReadyQueue
 */

void __fastcall RestartCtxtPassive(_KTIMER *a1)
{
  byte_14008BB80 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  InsertReadyQueue(a1, (a1[1].Header.LockNV & 0x100) == 0);
  KeReleaseSpinLock(&SpinLock, byte_14008BB80);
}
