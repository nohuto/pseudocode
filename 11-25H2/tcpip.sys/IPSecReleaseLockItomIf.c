/*
 * XREFs of IPSecReleaseLockItomIf
 * Callers:
 *     IPSecAttemptOffload
 *     IPSecCheckSaForOffloadProcessing
 *     IPsecInsertInSaList
 *     IPSecRebalanceOffloadedSas
 *     IPsecRemoveFromSaList
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseLockItomIf(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
