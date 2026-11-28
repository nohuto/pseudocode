/*
 * XREFs of IPSecAcquireReadLockHashTable @ 0x14027E308
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSaOnConnectionOffloaded @ 0x140078ABC (IPsecSaOnConnectionOffloaded.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E7130 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecTransformClearTextPacket @ 0x140189250 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x14005ED90 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(&gIPsecHashtableLock, a1);
}
