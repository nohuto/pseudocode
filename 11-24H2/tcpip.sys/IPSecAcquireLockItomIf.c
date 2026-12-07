/*
 * XREFs of IPSecAcquireLockItomIf
 * Callers:
 *     IPSecAttemptOffload
 *     IPSecCheckSaForOffloadProcessing
 *     IPsecFindAndDeleteSaFromSaList
 *     IPsecInsertInSaList
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecNlClientTaskOffloadDeleteInterface
 *     IPSecRebalanceOffloadedSas
 *     IPsecRemoveFromSaList
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockItomIf(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16), a2);
}
