/*
 * XREFs of WfpNamedPoolFree @ 0x1400E6320
 * Callers:
 *     WfpAleFreeTokenInformation @ 0x140040F0C (WfpAleFreeTokenInformation.c)
 *     WfpAleGetServiceSidsFromToken @ 0x14005DA60 (WfpAleGetServiceSidsFromToken.c)
 *     WfpAleFreePeerTargetName @ 0x1400E62D4 (WfpAleFreePeerTargetName.c)
 *     WfpAleFreeAleIpsecContext @ 0x1400E88B0 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1400F2838 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpQueueRcvPacket @ 0x140130A88 (WfpQueueRcvPacket.c)
 *     WfpAleTransferAleIpsecContext @ 0x140136DC0 (WfpAleTransferAleIpsecContext.c)
 *     IPSecDestroyItomIf @ 0x140140D94 (IPSecDestroyItomIf.c)
 *     InetStartInspectionModule @ 0x14015AB4C (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x14015B32C (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x14015B8F0 (WfpAddRemovePerProcessorContexts.c)
 *     WfpPacketQueueDestroy @ 0x14015C744 (WfpPacketQueueDestroy.c)
 *     WfpPacketQueueIndicationWorkerFwd @ 0x14015C934 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x14015CA00 (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x14015CDF0 (WfpQueueInjectionComplete.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x140161090 (WfpAleEDPPolicyChangedForProcess.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x14018A1E8 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffloadWorker @ 0x14018A480 (IPsecStartOffloadWorker.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x14018A79C (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14018AC04 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x14018B308 (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x14018C360 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14018C460 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     WfpGetMD5HashBytes @ 0x140190854 (WfpGetMD5HashBytes.c)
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
