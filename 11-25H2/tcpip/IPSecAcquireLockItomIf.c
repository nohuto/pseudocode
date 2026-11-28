/*
 * XREFs of IPSecAcquireLockItomIf @ 0x140128FCC
 * Callers:
 *     IPsecFindAndDeleteSaFromSaList @ 0x14012C984 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018EA90 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x14018EE50 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPsecRemoveFromSaList @ 0x140264280 (IPsecRemoveFromSaList.c)
 *     IPsecInsertInSaList @ 0x140264518 (IPsecInsertInSaList.c)
 *     IPSecAttemptOffload @ 0x14026D680 (IPSecAttemptOffload.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x14026D7D4 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecRebalanceOffloadedSas @ 0x14026E4B0 (IPSecRebalanceOffloadedSas.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16), a2);
}
