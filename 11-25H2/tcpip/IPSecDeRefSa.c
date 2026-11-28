/*
 * XREFs of IPSecDeRefSa @ 0x1402745F0
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E6DE0 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x14012C984 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecRecvPacketBatched @ 0x1401877F0 (IPSecRecvPacketBatched.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x140187BA0 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecPacketQueueWorker @ 0x140188B38 (IPsecPacketQueueWorker.c)
 *     IPsecStartOffload @ 0x14018A1A0 (IPsecStartOffload.c)
 *     IPsecStartOffloadWorker @ 0x14018A270 (IPsecStartOffloadWorker.c)
 *     IPsecCacheSA @ 0x14018B920 (IPsecCacheSA.c)
 *     IPsecUninitializeSACache @ 0x14018BC40 (IPsecUninitializeSACache.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x14018C480 (IPSecNlSendTunnelDatagramBatched.c)
 *     IPSecRecvTunnelDatagramBatched @ 0x14018C550 (IPSecRecvTunnelDatagramBatched.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x14018C628 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x140265D3C (IPSecDeleteOutboundSa.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x140265ED8 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x140265F78 (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecStartTimerSa @ 0x14026685C (IPSecStartTimerSa.c)
 *     IPSecPlumbHw @ 0x14026DEE0 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x14026E18C (IPSecPlumbSa.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x14026EA8C (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x14026EB2C (IPsecDeleteLeastActiveEntry.c)
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x14026EFD0 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x14026F030 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifySaExpiration @ 0x14026F090 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x14026F114 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x14026F270 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x14026F2FC (IPSecAddOutboundSaHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x140271100 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x140271614 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IPSecPendOrCopyPacket @ 0x140272368 (IPSecPendOrCopyPacket.c)
 *     IPsecHandleSALookupFailure @ 0x140272A80 (IPsecHandleSALookupFailure.c)
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x140272DA4 (IPSecInitiateKeyingWhenNoSaPresent.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140273DAC (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecDestroyInboundPacketContext @ 0x14027441C (IPSecDestroyInboundPacketContext.c)
 *     IPSecDeleteInboundSa @ 0x1402790A0 (IPSecDeleteInboundSa.c)
 *     IPSecStopTimerSa @ 0x1402791D0 (IPSecStopTimerSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1402793F8 (IPSecTimerHandlerDeRefSa.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027A208 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027BB9C (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x14027EA90 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x14027F334 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     ReferenceRemove @ 0x140108FAC (ReferenceRemove.c)
 *     IPSecDestroySa @ 0x140274624 (IPSecDestroySa.c)
 */

__int64 __fastcall IPSecDeRefSa(__int64 a1, volatile signed __int32 **a2)
{
  __int64 result; // rax

  result = ReferenceRemove(a1, *a2);
  if ( !(_DWORD)result )
  {
    result = IPSecDestroySa(*a2);
    *a2 = 0LL;
  }
  return result;
}
