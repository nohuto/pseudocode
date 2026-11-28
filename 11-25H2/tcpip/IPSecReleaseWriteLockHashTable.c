/*
 * XREFs of IPSecReleaseWriteLockHashTable @ 0x14027DFE4
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecSaOnConnectionOffloaded @ 0x140078AFC (IPsecSaOnConnectionOffloaded.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E6DE0 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecInitiateTransportKeying @ 0x140134C78 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1401875C8 (IPSecInitiateTunnelKeying.c)
 *     IPsecTransformClearTextPacket @ 0x140189040 (IPsecTransformClearTextPacket.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x14018E794 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, a1);
}
