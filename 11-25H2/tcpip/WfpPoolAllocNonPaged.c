/*
 * XREFs of WfpPoolAllocNonPaged @ 0x14005C5A0
 * Callers:
 *     WfpAppTriggerCopySid @ 0x14003E950 (WfpAppTriggerCopySid.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x14003EE30 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpCreateProcessNotifyRoutine @ 0x14003FA70 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x140040890 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x140041F90 (WfpAleDeleteRemoteEndpointLru.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1400570C0 (AleEdgeIFsIsProfileCrossing.c)
 *     WfpBufferCopy @ 0x14005A25C (WfpBufferCopy.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x14005C140 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpAleGetServiceSidsFromToken @ 0x14005DAE0 (WfpAleGetServiceSidsFromToken.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006ABC8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleInitializeWaitRef @ 0x14006EC30 (WfpAleInitializeWaitRef.c)
 *     WfpAleAuthorizeReceive @ 0x14006F120 (WfpAleAuthorizeReceive.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1400702C8 (WfpAlepAuthorizePortByFamily.c)
 *     WfpAlepAuthTelemetry @ 0x140074E28 (WfpAlepAuthTelemetry.c)
 *     WfpAleEndpointCreationHandler @ 0x140086EFC (WfpAleEndpointCreationHandler.c)
 *     WfpAleAuthorizeAccept @ 0x1400877FC (WfpAleAuthorizeAccept.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089C30 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WfpAleMarshalFqbnValue @ 0x14008ABF4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7604 (WfpAleAuthorizeConnect.c)
 *     WfpIpAddressCheckAndAdd @ 0x1400BDABC (WfpIpAddressCheckAndAdd.c)
 *     WfpAleOobAcquireStreamEndpoint @ 0x1400C1960 (WfpAleOobAcquireStreamEndpoint.c)
 *     WfpAleGetRefedUdpCachedRemoteEndpoint @ 0x1400C1AF0 (WfpAleGetRefedUdpCachedRemoteEndpoint.c)
 *     WfpAleInsertTokenInformation @ 0x1400CB190 (WfpAleInsertTokenInformation.c)
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400DE350 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
 *     TlShimCacheMatchedFilterList @ 0x1400DED14 (TlShimCacheMatchedFilterList.c)
 *     FindPermittedPorts @ 0x1400DF238 (FindPermittedPorts.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400E1D78 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleInsertProcessInformation @ 0x1400E4F20 (WfpAleInsertProcessInformation.c)
 *     AleDuplicateDeactivateNotifyContext @ 0x1400F0AA0 (AleDuplicateDeactivateNotifyContext.c)
 *     WfpAleAuthorizeRAW @ 0x1400F15DC (WfpAleAuthorizeRAW.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1400F2984 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1400F5088 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     AlepCreateRedirectRecord @ 0x140105660 (AlepCreateRedirectRecord.c)
 *     WfpAleAuthorizeListen @ 0x140112F98 (WfpAleAuthorizeListen.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x140113200 (AlepDuplicateConnectRequestInspectContext.c)
 *     AlepAllocateCloneBindRedirectLayerData @ 0x140114930 (AlepAllocateCloneBindRedirectLayerData.c)
 *     AlepDuplicateBindRedirectLayerData @ 0x140114A80 (AlepDuplicateBindRedirectLayerData.c)
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x14011AD50 (AlepAllocateCloneConnectRedirectLayerData.c)
 *     AlepDuplicateConnectRedirectLayerData @ 0x14011AF00 (AlepDuplicateConnectRedirectLayerData.c)
 *     TlShimInjectRedirectedPacket @ 0x14011B358 (TlShimInjectRedirectedPacket.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x140122158 (WfpAleAuthorizePromiscuousMode.c)
 *     AlepInitializeProxyMapping @ 0x1401227DC (AlepInitializeProxyMapping.c)
 *     WfpAleExtractExplicitCredentials @ 0x140126C68 (WfpAleExtractExplicitCredentials.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14012B234 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x14012FB5C (WfpHandOffTupleStateToTemporaryAleEntry.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401300A0 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTagAppIdToNblForRio @ 0x140130350 (WfpTagAppIdToNblForRio.c)
 *     WfpQueueRcvPacket @ 0x140130C18 (WfpQueueRcvPacket.c)
 *     WfpIncrementTriggerCountAndQ @ 0x140132E14 (WfpIncrementTriggerCountAndQ.c)
 *     WfpQueueFwdPacket @ 0x140138CB8 (WfpQueueFwdPacket.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x140138E24 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     WfpAlepAuthorizeSend @ 0x140139170 (WfpAlepAuthorizeSend.c)
 *     AlepCacheConnectionPolicyRecord @ 0x14015A080 (AlepCacheConnectionPolicyRecord.c)
 *     AlepInitializeConnectionPolicyMapping @ 0x14015A60C (AlepInitializeConnectionPolicyMapping.c)
 *     HandOffIpsecStateToAleEntry @ 0x14015A7AC (HandOffIpsecStateToAleEntry.c)
 *     InetStartInspectionModule @ 0x14015A92C (InetStartInspectionModule.c)
 *     ReadExemptPortRangeList @ 0x14015B374 (ReadExemptPortRangeList.c)
 *     WfpAddRemovePerProcessorContexts @ 0x14015B6D0 (WfpAddRemovePerProcessorContexts.c)
 *     WfpCreateAndInsertOrderEntry @ 0x14015C2A0 (WfpCreateAndInsertOrderEntry.c)
 *     WfpPacketQueueInit @ 0x14015C8BC (WfpPacketQueueInit.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x14015DB14 (NlShimCacheMatchedFwLayerFilterList.c)
 *     AleRequestTcpConnectionAbort @ 0x14016032C (AleRequestTcpConnectionAbort.c)
 *     AlepAllocateCloneAcceptRedirectLayerData @ 0x140160420 (AlepAllocateCloneAcceptRedirectLayerData.c)
 *     AlepCreateAcceptRedirectRecord @ 0x1401604C4 (AlepCreateAcceptRedirectRecord.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x140160650 (AlepDuplicateBindRequestInspectContext.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140161330 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepSecureSocketAddComplete @ 0x140162090 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAlepSetSecurity @ 0x140162648 (WfpAlepSetSecurity.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x140163394 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x140163764 (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpCopyTriggerProcessEntryList @ 0x140165B08 (WfpCopyTriggerProcessEntryList.c)
 *     WfpCopyTriggerTimeEntryList @ 0x140165BBC (WfpCopyTriggerTimeEntryList.c)
 *     WfpCreateNrptEventSD @ 0x140165C84 (WfpCreateNrptEventSD.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166898 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x140166C64 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x140167098 (WfpSetVpnTriggerSids.c)
 *     WfpVpnCalloutClassifyV4 @ 0x140167A90 (WfpVpnCalloutClassifyV4.c)
 *     WfpVpnCalloutClassifyV6 @ 0x140167BC0 (WfpVpnCalloutClassifyV6.c)
 *     WfpVpnInitNrptTriggers @ 0x140168324 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x1401688D0 (WfpVpnNrptTriggerHandlerThread.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x140168AB0 (WfpVpnQueueDisconnectWorkItem.c)
 *     WfpVpnSetStateDisconnected @ 0x140168CA0 (WfpVpnSetStateDisconnected.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1401695C8 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x140169824 (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 *     WfpAleInsertTupleStateEntry @ 0x140169A28 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleAuditEvent @ 0x14016A0B0 (WfpAleAuditEvent.c)
 *     WfpAlepCopyCredentialData @ 0x14016B140 (WfpAlepCopyCredentialData.c)
 *     WfpRegNotifyCreate @ 0x140174330 (WfpRegNotifyCreate.c)
 *     WfpHistogramCreate @ 0x14017467C (WfpHistogramCreate.c)
 *     IPsecFwAddFlowContext @ 0x140187950 (IPsecFwAddFlowContext.c)
 *     IPsecInitializePerProcPacketQueuesList @ 0x1401880FC (IPsecInitializePerProcPacketQueuesList.c)
 *     IPSecInitializePacketBatchQueue @ 0x1401897BC (IPSecInitializePacketBatchQueue.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x140189FD8 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffload @ 0x14018A1A0 (IPsecStartOffload.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14018C250 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecInitializeSchedulerModule @ 0x14018DF28 (IPSecInitializeSchedulerModule.c)
 *     WfpGetMD5HashBytes @ 0x140190644 (WfpGetMD5HashBytes.c)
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
 *     WPP_SF_sd @ 0x14005B00C (WPP_SF_sd.c)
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
