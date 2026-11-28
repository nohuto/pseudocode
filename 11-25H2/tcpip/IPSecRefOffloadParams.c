/*
 * XREFs of IPSecRefOffloadParams @ 0x140274540
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x14003E594 (IPSecSetupTunnelSendInjectionContext.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E6DE0 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecCreateSa @ 0x14011FD84 (IPSecCreateSa.c)
 *     IPSecInitiateTransportKeying @ 0x140134C78 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1401875C8 (IPSecInitiateTunnelKeying.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x140188A14 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPsecTransformClearTextPacket @ 0x140189040 (IPsecTransformClearTextPacket.c)
 *     IPsecStartOffload @ 0x14018A1A0 (IPsecStartOffload.c)
 *     IPsecCacheSA @ 0x14018B920 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x14018BB38 (IPsecGetCachedSA.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x14018BEA4 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x14018C628 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x140265ED8 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x140265F78 (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecFindDuplicateOutboundSA @ 0x140266130 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecStartTimerSa @ 0x14026685C (IPSecStartTimerSa.c)
 *     IPSecPlumbSa @ 0x14026E18C (IPSecPlumbSa.c)
 *     IPSecUpcallNotifySaExpiration @ 0x14026F090 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x14026F114 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x14026F270 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x14026F2FC (IPSecAddOutboundSaHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x140271100 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x140271614 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1402734E8 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPsecPacketStateCloneOutbound @ 0x140273F20 (IPsecPacketStateCloneOutbound.c)
 *     IPsecPacketStateCloneInbound @ 0x140274170 (IPsecPacketStateCloneInbound.c)
 *     IPSecLookupSaInbound @ 0x140276AE0 (IPSecLookupSaInbound.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027BB9C (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x14027F334 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     ReferenceAdd @ 0x140112A60 (ReferenceAdd.c)
 */

void __fastcall IPSecRefOffloadParams(__int64 a1, volatile signed __int32 *a2)
{
  ReferenceAdd(a1, a2);
}
