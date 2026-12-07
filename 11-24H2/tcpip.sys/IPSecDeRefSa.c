/*
 * XREFs of IPSecDeRefSa
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecAddOutboundSaHndlr
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPsecAddRecvPacketToTunnelPacketQueue
 *     IPsecCacheSA
 *     IPsecDeleteAllSasOffloadedOnInterface
 *     IPSecDeleteInboundSa
 *     IPsecDeleteLeastActiveEntry
 *     IPSecDeleteOutboundSa
 *     IPSecDestroyInboundPacketContext
 *     IPSecDestroyOutboundSessionContextEx
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa
 *     IPSecDriverInitiateExpireInboundSa
 *     IPsecFindAndDeleteSaFromSaList
 *     IPsecFwInboundVerifyPacketAgainstCachedSA
 *     IPsecHandleSALookupFailure
 *     IPSecInitiateKeyingWhenNoSaPresent
 *     IpSecLookupApplicableOverheadToTcpConnection
 *     IPSecNlSendTunnelDatagramBatched
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPsecPacketQueueWorker
 *     IPSecPendOrCopyPacket
 *     IPSecPlumbHw
 *     IPSecPlumbSa
 *     IPSecProcessAsyncUpcallNotifySaExpiration
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 *     IPSecProcessAsyncUpcallNotifySaOffloaded
 *     IPSecProcessClearTextOnInboundTransportFilter
 *     IPSecProcessNdisReceiveOffloadInfoV1
 *     IPSecProcessNdisReceiveOffloadInfoV2
 *     IPSecRecvPacketBatched
 *     IPSecRecvTunnelDatagramBatched
 *     IPsecStartOffload
 *     IPsecStartOffloadWorker
 *     IPSecStartTimerSa
 *     IPSecStopTimerSa
 *     IPSecTimerHandlerDeRefSa
 *     IPsecUninitializeSACache
 *     IPSecUpcallNotifySaExpiration
 *     IPSecUpcallNotifySaNegotiation
 *     IPSecUpcallNotifySaOffloaded
 * Callees:
 *     IPSecDestroySa
 *     ReferenceRemove
 */

__int64 __fastcall IPSecDeRefSa(__int64 a1, volatile signed __int32 **a2)
{
  __int64 result; // rax

  result = ReferenceRemove(a1, *a2);
  if ( !(_DWORD)result )
  {
    result = IPSecDestroySa((__int64)*a2);
    *a2 = 0LL;
  }
  return result;
}
