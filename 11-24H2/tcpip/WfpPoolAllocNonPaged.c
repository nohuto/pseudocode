/*
 * XREFs of WfpPoolAllocNonPaged @ 0x14005C520
 * Callers:
 *     WfpAppTriggerCopySid @ 0x14003E950 (WfpAppTriggerCopySid.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x14003EE30 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpCreateProcessNotifyRoutine @ 0x14003FA70 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x140040890 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x140041F90 (WfpAleDeleteRemoteEndpointLru.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x140057040 (AleEdgeIFsIsProfileCrossing.c)
 *     WfpBufferCopy @ 0x14005A1DC (WfpBufferCopy.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x14005C0C0 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpAleGetServiceSidsFromToken @ 0x14005DA60 (WfpAleGetServiceSidsFromToken.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006AB88 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleInitializeWaitRef @ 0x14006EBF0 (WfpAleInitializeWaitRef.c)
 *     WfpAleAuthorizeReceive @ 0x14006F0E0 (WfpAleAuthorizeReceive.c)
 *     WfpAlepAuthorizePortByFamily @ 0x140070288 (WfpAlepAuthorizePortByFamily.c)
 *     WfpAlepAuthTelemetry @ 0x140074DE8 (WfpAlepAuthTelemetry.c)
 *     WfpAleEndpointCreationHandler @ 0x140086B3C (WfpAleEndpointCreationHandler.c)
 *     WfpAleAuthorizeAccept @ 0x14008743C (WfpAleAuthorizeAccept.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089870 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WfpAleMarshalFqbnValue @ 0x14008A834 (WfpAleMarshalFqbnValue.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7244 (WfpAleAuthorizeConnect.c)
 *     WfpIpAddressCheckAndAdd @ 0x1400BD6FC (WfpIpAddressCheckAndAdd.c)
 *     WfpAleOobAcquireStreamEndpoint @ 0x1400C15A0 (WfpAleOobAcquireStreamEndpoint.c)
 *     WfpAleGetRefedUdpCachedRemoteEndpoint @ 0x1400C1730 (WfpAleGetRefedUdpCachedRemoteEndpoint.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1400C93D4 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400CA108 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400CACF0 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
 *     WfpAleInsertTokenInformation @ 0x1400CB880 (WfpAleInsertTokenInformation.c)
 *     TlShimCacheMatchedFilterList @ 0x1400CC7D8 (TlShimCacheMatchedFilterList.c)
 *     FindPermittedPorts @ 0x1400E0BC4 (FindPermittedPorts.c)
 *     WfpAleInsertProcessInformation @ 0x1400E5630 (WfpAleInsertProcessInformation.c)
 *     AleDuplicateDeactivateNotifyContext @ 0x1400F0BA0 (AleDuplicateDeactivateNotifyContext.c)
 *     WfpAleAuthorizeRAW @ 0x1400F16DC (WfpAleAuthorizeRAW.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1400F2A14 (WfpAlepCopyPeerTokenInformation.c)
 *     AlepCreateRedirectRecord @ 0x1401053C0 (AlepCreateRedirectRecord.c)
 *     WfpAleAuthorizeListen @ 0x140112CF8 (WfpAleAuthorizeListen.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x140112F60 (AlepDuplicateConnectRequestInspectContext.c)
 *     AlepAllocateCloneBindRedirectLayerData @ 0x140114690 (AlepAllocateCloneBindRedirectLayerData.c)
 *     AlepDuplicateBindRedirectLayerData @ 0x1401147E0 (AlepDuplicateBindRedirectLayerData.c)
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x14011AAB0 (AlepAllocateCloneConnectRedirectLayerData.c)
 *     AlepDuplicateConnectRedirectLayerData @ 0x14011AC60 (AlepDuplicateConnectRedirectLayerData.c)
 *     TlShimInjectRedirectedPacket @ 0x14011B0B8 (TlShimInjectRedirectedPacket.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x140121EB8 (WfpAleAuthorizePromiscuousMode.c)
 *     AlepInitializeProxyMapping @ 0x14012253C (AlepInitializeProxyMapping.c)
 *     WfpAleExtractExplicitCredentials @ 0x1401269C8 (WfpAleExtractExplicitCredentials.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14012AF94 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x14012F9CC (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x14012FF10 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTagAppIdToNblForRio @ 0x1401301C0 (WfpTagAppIdToNblForRio.c)
 *     WfpQueueRcvPacket @ 0x140130A88 (WfpQueueRcvPacket.c)
 *     WfpIncrementTriggerCountAndQ @ 0x140132C84 (WfpIncrementTriggerCountAndQ.c)
 *     WfpQueueFwdPacket @ 0x140138B28 (WfpQueueFwdPacket.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x140138C94 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     WfpAlepAuthorizeSend @ 0x140138FE0 (WfpAlepAuthorizeSend.c)
 *     AlepCacheConnectionPolicyRecord @ 0x14015A2A0 (AlepCacheConnectionPolicyRecord.c)
 *     AlepInitializeConnectionPolicyMapping @ 0x14015A82C (AlepInitializeConnectionPolicyMapping.c)
 *     HandOffIpsecStateToAleEntry @ 0x14015A9CC (HandOffIpsecStateToAleEntry.c)
 *     InetStartInspectionModule @ 0x14015AB4C (InetStartInspectionModule.c)
 *     ReadExemptPortRangeList @ 0x14015B594 (ReadExemptPortRangeList.c)
 *     WfpAddRemovePerProcessorContexts @ 0x14015B8F0 (WfpAddRemovePerProcessorContexts.c)
 *     WfpCreateAndInsertOrderEntry @ 0x14015C4C0 (WfpCreateAndInsertOrderEntry.c)
 *     WfpPacketQueueInit @ 0x14015CADC (WfpPacketQueueInit.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x14015DD34 (NlShimCacheMatchedFwLayerFilterList.c)
 *     AleRequestTcpConnectionAbort @ 0x14016054C (AleRequestTcpConnectionAbort.c)
 *     AlepAllocateCloneAcceptRedirectLayerData @ 0x140160640 (AlepAllocateCloneAcceptRedirectLayerData.c)
 *     AlepCreateAcceptRedirectRecord @ 0x1401606E4 (AlepCreateAcceptRedirectRecord.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x140160870 (AlepDuplicateBindRequestInspectContext.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140161550 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1401622B0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAlepSetSecurity @ 0x140162868 (WfpAlepSetSecurity.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1401635B4 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x140163984 (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpCopyTriggerProcessEntryList @ 0x140165D18 (WfpCopyTriggerProcessEntryList.c)
 *     WfpCopyTriggerTimeEntryList @ 0x140165DCC (WfpCopyTriggerTimeEntryList.c)
 *     WfpCreateNrptEventSD @ 0x140165E94 (WfpCreateNrptEventSD.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166AA8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x140166E74 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1401672A8 (WfpSetVpnTriggerSids.c)
 *     WfpVpnCalloutClassifyV4 @ 0x140167CA0 (WfpVpnCalloutClassifyV4.c)
 *     WfpVpnCalloutClassifyV6 @ 0x140167DD0 (WfpVpnCalloutClassifyV6.c)
 *     WfpVpnInitNrptTriggers @ 0x140168534 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x140168AE0 (WfpVpnNrptTriggerHandlerThread.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x140168CC0 (WfpVpnQueueDisconnectWorkItem.c)
 *     WfpVpnSetStateDisconnected @ 0x140168EB0 (WfpVpnSetStateDisconnected.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1401697D8 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x140169A34 (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 *     WfpAleInsertTupleStateEntry @ 0x140169C38 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleAuditEvent @ 0x14016A2C0 (WfpAleAuditEvent.c)
 *     WfpAlepCopyCredentialData @ 0x14016B350 (WfpAlepCopyCredentialData.c)
 *     WfpRegNotifyCreate @ 0x140174540 (WfpRegNotifyCreate.c)
 *     WfpHistogramCreate @ 0x14017488C (WfpHistogramCreate.c)
 *     IPsecFwAddFlowContext @ 0x140187B60 (IPsecFwAddFlowContext.c)
 *     IPsecInitializePerProcPacketQueuesList @ 0x14018830C (IPsecInitializePerProcPacketQueuesList.c)
 *     IPSecInitializePacketBatchQueue @ 0x1401899CC (IPSecInitializePacketBatchQueue.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x14018A1E8 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffload @ 0x14018A3B0 (IPsecStartOffload.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14018C460 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecInitializeSchedulerModule @ 0x14018E138 (IPSecInitializeSchedulerModule.c)
 *     WfpGetMD5HashBytes @ 0x140190854 (WfpGetMD5HashBytes.c)
 *     WfpAleAcquireFqbnFromToken @ 0x140261388 (WfpAleAcquireFqbnFromToken.c)
 *     IPsecInsertInSaList @ 0x140264518 (IPsecInsertInSaList.c)
 *     IPSecInitializeSequenceNumberUsage @ 0x140266334 (IPSecInitializeSequenceNumberUsage.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x140267110 (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPsecCopyRemoteTokensFromPublicArray @ 0x14026737C (IPsecCopyRemoteTokensFromPublicArray.c)
 *     IPSecCreateHashTable @ 0x14026A0EC (IPSecCreateHashTable.c)
 *     IPSecPlumbSa @ 0x14026E18C (IPSecPlumbSa.c)
 *     IPSecUnplumbSa @ 0x14026E950 (IPSecUnplumbSa.c)
 *     IPsecStartOffloadHeurestics @ 0x14026ED44 (IPsecStartOffloadHeurestics.c)
 *     MIDL_user_allocate @ 0x1402704C0 (MIDL_user_allocate.c)
 *     IPsecCreatePktPendCtxt @ 0x140272710 (IPsecCreatePktPendCtxt.c)
 *     IPSecUpdateFlowHandleStateOnSa @ 0x140272914 (IPSecUpdateFlowHandleStateOnSa.c)
 *     IPsecInsertNewSeqRange @ 0x140275640 (IPsecInsertNewSeqRange.c)
 *     IPSecCopyKeyModuleBlob @ 0x14027C4AC (IPSecCopyKeyModuleBlob.c)
 *     IPsecQueueAsyncPendComplete @ 0x14027DB88 (IPsecQueueAsyncPendComplete.c)
 *     IPsecHandleAuthFailureInbound @ 0x14027F7EC (IPsecHandleAuthFailureInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 */

__int64 __fastcall WfpPoolAllocNonPaged(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 Pool2; // rax
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rbx
  int v8; // [rsp+20h] [rbp-18h]

  Pool2 = ExAllocatePool2(64LL, a1, a2);
  *a3 = Pool2;
  if ( Pool2 )
    return 0LL;
  result = WfpReportSysErrorAsNtStatus(v5, (int)"ExAllocatePool2", -1073741801);
  v7 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      v8 = result;
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "WfpPoolAllocNonPaged",
        v8);
    }
    return v7;
  }
  return result;
}
