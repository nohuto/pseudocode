/*
 * XREFs of IPSecReleaseLockItomIf @ 0x1401291E8
 * Callers:
 *     IPsecRemoveFromSaList @ 0x140264280 (IPsecRemoveFromSaList.c)
 *     IPsecInsertInSaList @ 0x140264518 (IPsecInsertInSaList.c)
 *     IPSecAttemptOffload @ 0x14026D680 (IPSecAttemptOffload.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x14026D7D4 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecRebalanceOffloadedSas @ 0x14026E4B0 (IPSecRebalanceOffloadedSas.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
