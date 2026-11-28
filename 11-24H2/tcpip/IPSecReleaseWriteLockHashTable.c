/*
 * XREFs of IPSecReleaseWriteLockHashTable @ 0x14027DFE4
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSaOnConnectionOffloaded @ 0x140078ABC (IPsecSaOnConnectionOffloaded.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E7130 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecInitiateTransportKeying @ 0x140134AE8 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1401877D8 (IPSecInitiateTunnelKeying.c)
 *     IPsecTransformClearTextPacket @ 0x140189250 (IPsecTransformClearTextPacket.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x14018E9A4 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, a1);
}
