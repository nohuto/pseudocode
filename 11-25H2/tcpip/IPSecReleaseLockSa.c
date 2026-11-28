/*
 * XREFs of IPSecReleaseLockSa @ 0x14027CD1C
 * Callers:
 *     IpSecEspDecryptInbound @ 0x14005C750 (IpSecEspDecryptInbound.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x140116C78 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x140188A14 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x140189B1C (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseLockSa(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
