/*
 * XREFs of WfpNamedPoolFree @ 0x1400E5FD0
 * Callers:
 *     WfpAleFreeTokenInformation @ 0x140040F0C (WfpAleFreeTokenInformation.c)
 *     WfpAleGetServiceSidsFromToken @ 0x14005DAE0 (WfpAleGetServiceSidsFromToken.c)
 *     WfpAleFreePeerTargetName @ 0x1400E5F84 (WfpAleFreePeerTargetName.c)
 *     WfpAleFreeAleIpsecContext @ 0x1400E8560 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1400F27A8 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpQueueRcvPacket @ 0x140130C18 (WfpQueueRcvPacket.c)
 *     WfpAleTransferAleIpsecContext @ 0x140136F50 (WfpAleTransferAleIpsecContext.c)
 *     IPSecDestroyItomIf @ 0x140140F24 (IPSecDestroyItomIf.c)
 *     InetStartInspectionModule @ 0x14015A92C (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x14015B10C (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x14015B6D0 (WfpAddRemovePerProcessorContexts.c)
 *     WfpPacketQueueDestroy @ 0x14015C524 (WfpPacketQueueDestroy.c)
 *     WfpPacketQueueIndicationWorkerFwd @ 0x14015C714 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x14015C7E0 (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x14015CBD0 (WfpQueueInjectionComplete.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x140160E70 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x140189FD8 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffloadWorker @ 0x14018A270 (IPsecStartOffloadWorker.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x14018A58C (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14018A9F4 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x14018B0F8 (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x14018C150 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14018C250 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     WfpGetMD5HashBytes @ 0x140190644 (WfpGetMD5HashBytes.c)
 *     IPsecRemoveFromSaList @ 0x140264280 (IPsecRemoveFromSaList.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1402649E4 (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaParams @ 0x140264B44 (IPSecDeallocateOffloadSaParams.c)
 *     IPSecDestroyHashTable @ 0x14026A18C (IPSecDestroyHashTable.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x14026BBE0 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPSecCleanupCryptoInfoOnSAConfInfo @ 0x14026CE60 (IPSecCleanupCryptoInfoOnSAConfInfo.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x14026DA38 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecRebalanceOffloadedSas @ 0x14026E4B0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecStartOffloadHeurestics @ 0x14026ED44 (IPsecStartOffloadHeurestics.c)
 *     IPSecCreateCleartextPendCtxt @ 0x14027229C (IPSecCreateCleartextPendCtxt.c)
 *     IPSecDestroyFlowHandleList @ 0x140272808 (IPSecDestroyFlowHandleList.c)
 *     IPsecDeleteSeqRange @ 0x140272A44 (IPsecDeleteSeqRange.c)
 *     IPsecHandleSALookupFailure @ 0x140272A80 (IPsecHandleSALookupFailure.c)
 *     IPSecDestroySa @ 0x140274624 (IPSecDestroySa.c)
 *     IPsecInsertNewSeqRange @ 0x140275640 (IPsecInsertNewSeqRange.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x14027B598 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPsecFreeIPsecId @ 0x14027C248 (IPsecFreeIPsecId.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x14027C588 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPsecQueueAsyncPendComplete @ 0x14027DB88 (IPsecQueueAsyncPendComplete.c)
 *     IPSecProcessAsyncPendCompleteCallback @ 0x14027E950 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPSecProcessAsyncPendComplete @ 0x14027E980 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpNamedPoolFree(ULONG Tag, PVOID *a2)
{
  __int64 result; // rax

  if ( *a2 )
    ExFreePoolWithTag(*a2, Tag);
  result = 0xBADBADFABADBADFAuLL;
  *a2 = (PVOID)0xBADBADFABADBADFALL;
  return result;
}
