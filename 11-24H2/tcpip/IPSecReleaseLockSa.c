/*
 * XREFs of IPSecReleaseLockSa @ 0x14027CD1C
 * Callers:
 *     IpSecEspDecryptInbound @ 0x14005C6D0 (IpSecEspDecryptInbound.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1401169D8 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x140188C24 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x140189D2C (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseLockSa(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
