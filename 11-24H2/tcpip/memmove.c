/*
 * XREFs of memmove @ 0x1401B75C0
 * Callers:
 *     IppPacketizeDatagramsForHeaderBuild @ 0x140001010 (IppPacketizeDatagramsForHeaderBuild.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1400013AC (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     IppSortDestinationAddresses @ 0x140001720 (IppSortDestinationAddresses.c)
 *     Ipv4pFillProtocolHeader @ 0x1400036E0 (Ipv4pFillProtocolHeader.c)
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     FlpSendPacketsHelper @ 0x140006990 (FlpSendPacketsHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x140007050 (Ipv4pFragmentPacketHelper.c)
 *     IppInitializeNeighbor @ 0x14000E1E8 (IppInitializeNeighbor.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x14001D620 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppCreateClonePacketForRaw @ 0x14001E510 (IppCreateClonePacketForRaw.c)
 *     IpNlpInheritSessionInfo @ 0x14001FC30 (IpNlpInheritSessionInfo.c)
 *     TcpOptionsForSynSend @ 0x140020A00 (TcpOptionsForSynSend.c)
 *     IppFillPathRodUnderLock @ 0x140021210 (IppFillPathRodUnderLock.c)
 *     IppFillPathInformation @ 0x1400214F8 (IppFillPathInformation.c)
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x140036264 (TcpCreateTimeWaitTcb.c)
 *     TcpPlumbWakePattern @ 0x140038320 (TcpPlumbWakePattern.c)
 *     IppNotifyAddressChangeAtPassive @ 0x14003C6C0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x14003D3D0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140045FA0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppSendMulticastDiscoveryRecords @ 0x140047E50 (IppSendMulticastDiscoveryRecords.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1400480E8 (IppQueueMulticastDiscoveryRecord.c)
 *     IppAddSourcesToMulticastGroup @ 0x140048E84 (IppAddSourcesToMulticastGroup.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1400493E0 (IppAddSourcesToMulticastSessionState.c)
 *     IppModifyMulticastSessionState @ 0x1400494D0 (IppModifyMulticastSessionState.c)
 *     IppSetMulticastSessionState @ 0x1400499D8 (IppSetMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x140049AD0 (IppGetMulticastSessionStateSourceList.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x140049C70 (IgmppCreateMulticastDiscoveryReport.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x14004A660 (MldpCreateMulticastDiscoveryReport.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14004CB70 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IpGetAllNeighborParameters @ 0x14004D330 (IpGetAllNeighborParameters.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E170 (IppEnumerateAdaptiveTableEntry.c)
 *     IppProcessRawData @ 0x14004FAC0 (IppProcessRawData.c)
 *     IppCreateLocalAddress @ 0x140051444 (IppCreateLocalAddress.c)
 *     IppFindBestSourceAddressOnHost @ 0x140053370 (IppFindBestSourceAddressOnHost.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x140053BD0 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     WfpBufferCopy @ 0x14005A1DC (WfpBufferCopy.c)
 *     IpSecEspAuthCompleteInbound @ 0x14005D490 (IpSecEspAuthCompleteInbound.c)
 *     UdpReceiveDatagrams @ 0x140065580 (UdpReceiveDatagrams.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006AB88 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     CreateNewEventEntry @ 0x140076488 (CreateNewEventEntry.c)
 *     IppFillPacketInfoCmsg @ 0x140076CC0 (IppFillPacketInfoCmsg.c)
 *     IppFillUnicastRouteData @ 0x14007B4A0 (IppFillUnicastRouteData.c)
 *     IppInternalQueryAncillaryData @ 0x14007E584 (IppInternalQueryAncillaryData.c)
 *     UdpTlProviderMessageCalloutRoutine @ 0x140083BF0 (UdpTlProviderMessageCalloutRoutine.c)
 *     TcpInspectListenerReceive @ 0x140085D90 (TcpInspectListenerReceive.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x140086590 (TcpCreateEndpointWorkQueueRoutine.c)
 *     AleInspectConnectRequest @ 0x140088FDC (AleInspectConnectRequest.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089870 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WfpAleMarshalFqbnValue @ 0x14008A834 (WfpAleMarshalFqbnValue.c)
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 *     IppInspectInjectTlSend @ 0x1400915D0 (IppInspectInjectTlSend.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1400984EC (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1400991CC (Ipv6pConfigureIscsiInterface.c)
 *     GetNextSuffixFromOption @ 0x14009E4A0 (GetNextSuffixFromOption.c)
 *     RLedbatDataReceive @ 0x14009ED40 (RLedbatDataReceive.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1400A4FC0 (TcpTcbReassemblyAdvanceHeader.c)
 *     IpNlpSetPathInfo @ 0x1400AC430 (IpNlpSetPathInfo.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1400C2B58 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibCreateMultiNbNblClone @ 0x1400C43B4 (SegLibCreateMultiNbNblClone.c)
 *     BLFlushBatchOpContextEx @ 0x1400C5F60 (BLFlushBatchOpContextEx.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1400C6514 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1400C6B50 (SegLibCreateMultiNbNblUsoClone.c)
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400CACF0 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
 *     IppCreateMfe @ 0x1400CFDA0 (IppCreateMfe.c)
 *     IppLogPacketDiscard @ 0x1400D02E0 (IppLogPacketDiscard.c)
 *     IppCopySendState @ 0x1400D1574 (IppCopySendState.c)
 *     IppGetForwardInjectionParameters @ 0x1400D17A8 (IppGetForwardInjectionParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400D1BD8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1400D2994 (Ipv4SetEchoRequestCreate.c)
 *     IppNotifyEchoRequestChange @ 0x1400D46F4 (IppNotifyEchoRequestChange.c)
 *     LogIcmpPktmonDrop @ 0x1400D5DEC (LogIcmpPktmonDrop.c)
 *     FlStatus @ 0x1400D7590 (FlStatus.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1400D7C70 (FlpValidateAndUpdateStatusIndication.c)
 *     IppGetAllLocalAddressParameters @ 0x1400D8A94 (IppGetAllLocalAddressParameters.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1400DA7AC (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1400DA930 (Ipv6pSendNeighborSolicitation.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400DBBA0 (IpGetAllResolveNeighborParameters.c)
 *     Ipv6pReassemblyTimeout @ 0x1400DC3B0 (Ipv6pReassemblyTimeout.c)
 *     IpEnumerateAllNeighbors @ 0x1400DF7D0 (IpEnumerateAllNeighbors.c)
 *     TcpCreateAndConnectTcb @ 0x1400E374C (TcpCreateAndConnectTcb.c)
 *     TcpGetIsn @ 0x1400E481C (TcpGetIsn.c)
 *     WfpAlepCopyByteBlob @ 0x1400E635C (WfpAlepCopyByteBlob.c)
 *     IpNlpQuerySessionInfo @ 0x1400E6DE0 (IpNlpQuerySessionInfo.c)
 *     IppAllocateIpsPacketChain @ 0x1400E92B0 (IppAllocateIpsPacketChain.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1400EA9C0 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppFillNeighborParametersUnderLock @ 0x1400EAE90 (IppFillNeighborParametersUnderLock.c)
 *     TcpRecentFailureTrace @ 0x1400EB140 (TcpRecentFailureTrace.c)
 *     IppSendError @ 0x1400EDA34 (IppSendError.c)
 *     IppFindOrCreateGroupForFragment @ 0x1400EF75C (IppFindOrCreateGroupForFragment.c)
 *     IppProcessAncillaryData @ 0x1400F00B0 (IppProcessAncillaryData.c)
 *     IppAllocatePathUnderLock @ 0x1400F1D78 (IppAllocatePathUnderLock.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1400F22FC (RngGetBufferRngPoolUnderLock.c)
 *     IppCreateReassembly @ 0x1400F6B2C (IppCreateReassembly.c)
 *     UdpConnectRedirectCallback @ 0x1400F7A10 (UdpConnectRedirectCallback.c)
 *     FlpCreateTcpSynWolPattern @ 0x1400FC260 (FlpCreateTcpSynWolPattern.c)
 *     FlBindAdapter @ 0x1400FC470 (FlBindAdapter.c)
 *     FlpSetAddressWolPattern @ 0x1400FCD7C (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1400FDD40 (FlpSetArpNDOffload.c)
 *     FlSetAllInterfaceParameters @ 0x1400FE610 (FlSetAllInterfaceParameters.c)
 *     FlpRestartPnpEvent @ 0x1400FEBBC (FlpRestartPnpEvent.c)
 *     FlpCreateTcpWolPattern @ 0x1400FF198 (FlpCreateTcpWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1400FF7E0 (FlpAddLocalPortWolPattern.c)
 *     FlpSetWolPattern @ 0x1401006FC (FlpSetWolPattern.c)
 *     RawCreateAndActivateEndpoint @ 0x140102038 (RawCreateAndActivateEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x1401053C0 (AlepCreateRedirectRecord.c)
 *     IpGetAllIcmpParameters @ 0x14010AF30 (IpGetAllIcmpParameters.c)
 *     IppSetWolParametersWorker @ 0x14010BDA0 (IppSetWolParametersWorker.c)
 *     IppAddWolForAddress @ 0x14010BF78 (IppAddWolForAddress.c)
 *     IppFindOrCreateWolContext @ 0x14010C248 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x14010C3CC (IppSetWolContext.c)
 *     IppClearWolContext @ 0x14010CB18 (IppClearWolContext.c)
 *     TcpConnectionRundown @ 0x14010CF68 (TcpConnectionRundown.c)
 *     IppParseAncillaryData @ 0x140110220 (IppParseAncillaryData.c)
 *     IppCreateUnicastRoute @ 0x140112864 (IppCreateUnicastRoute.c)
 *     IppPktMonRegisterInterface @ 0x140114918 (IppPktMonRegisterInterface.c)
 *     IppParseSessionState @ 0x140116A70 (IppParseSessionState.c)
 *     IppUpdateNeighborAddress @ 0x140116CD0 (IppUpdateNeighborAddress.c)
 *     TlShimInjectRedirectedPacket @ 0x14011B0B8 (TlShimInjectRedirectedPacket.c)
 *     TcpCreateListener @ 0x14011C698 (TcpCreateListener.c)
 *     WfpAleProcessSocketOption @ 0x14011DA38 (WfpAleProcessSocketOption.c)
 *     Ipv6pCreatePublicAddress @ 0x140121270 (Ipv6pCreatePublicAddress.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1401214A4 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     IppMarkMulticastSourcesForQuery @ 0x140123A6C (IppMarkMulticastSourcesForQuery.c)
 *     FlpCoalesceMulticastSet @ 0x140124030 (FlpCoalesceMulticastSet.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1401241C0 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     WfpAleExtractExplicitCredentials @ 0x1401269C8 (WfpAleExtractExplicitCredentials.c)
 *     Fl6tpMapNonUnicastAddress @ 0x14012A1C0 (Fl6tpMapNonUnicastAddress.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x14012A204 (WfpAleCreateSecondaryAppMetaData.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x14012A510 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     UdpConnectRedirect @ 0x14012AAC0 (UdpConnectRedirect.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14012AF94 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     Ipv4pReassemblyTimeout @ 0x14012C490 (Ipv4pReassemblyTimeout.c)
 *     IppNotifyMfeChange @ 0x14012DD04 (IppNotifyMfeChange.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x14012FF10 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTagAppIdToNblForRio @ 0x1401301C0 (WfpTagAppIdToNblForRio.c)
 *     EQoSpTrimUserPolicyList @ 0x140133548 (EQoSpTrimUserPolicyList.c)
 *     Ipv4ShiftRoutingHeader @ 0x140134D94 (Ipv4ShiftRoutingHeader.c)
 *     IppCreateForwardPath @ 0x140135788 (IppCreateForwardPath.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x140136E90 (AleRedirectRecordsSerializeToBuffer.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x140138C94 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     EQoSpCounterSetCallback @ 0x14013A8D0 (EQoSpCounterSetCallback.c)
 *     Fl8AddGroup @ 0x14013CB90 (Fl8AddGroup.c)
 *     UdpConnectRedirectObsolete @ 0x14013D180 (UdpConnectRedirectObsolete.c)
 *     CreateUdpConnectRedirectCallbackContext @ 0x14013D3B0 (CreateUdpConnectRedirectCallbackContext.c)
 *     IppFillDestinationCmsg @ 0x14013FF54 (IppFillDestinationCmsg.c)
 *     IppBuildNextHeader @ 0x14014068C (IppBuildNextHeader.c)
 *     TcpipGetAppNameFromProcess @ 0x140144080 (TcpipGetAppNameFromProcess.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1401443D0 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     TcpQueryBinaryValueKey @ 0x14014AD1C (TcpQueryBinaryValueKey.c)
 *     TcpSetFastopenPathInfoTcb @ 0x14014FA84 (TcpSetFastopenPathInfoTcb.c)
 *     TcpCreateSynTcb @ 0x140151320 (TcpCreateSynTcb.c)
 *     AlepCacheConnectionPolicyRecord @ 0x14015A2A0 (AlepCacheConnectionPolicyRecord.c)
 *     InetStartInspectionModule @ 0x14015AB4C (InetStartInspectionModule.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x14015C264 (WfpTlShimFillRedirectContextCmsg.c)
 *     AleInspectQueryOriginalDestination @ 0x14016026C (AleInspectQueryOriginalDestination.c)
 *     AlepCreateAcceptRedirectRecord @ 0x1401606E4 (AlepCreateAcceptRedirectRecord.c)
 *     WfpAlepSetSecurity @ 0x140162868 (WfpAlepSetSecurity.c)
 *     WfpAleCopyEndpointToPublic @ 0x140162D18 (WfpAleCopyEndpointToPublic.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166AA8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x140166E74 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x14016A028 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x14016BF54 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyOwner @ 0x14016D14C (EQoSCreatePolicyOwner.c)
 *     EQoSCreatePolicyTable @ 0x14016D25C (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x14016E0B8 (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x14016E18C (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x14016E76C (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x14016F430 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x14016F958 (EQoSpReturnUrlPolicy.c)
 *     UQoSQueryPolicyByNameInternal @ 0x140170D58 (UQoSQueryPolicyByNameInternal.c)
 *     IpGetAllGlobalParameters @ 0x140175470 (IpGetAllGlobalParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x140177100 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x140177E9C (IppLogMediaSenseEvent.c)
 *     IppUpdateWolForAllAddresses @ 0x140178844 (IppUpdateWolForAllAddresses.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1401794C4 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppInspectBuildHeaders @ 0x14017AA40 (IppInspectBuildHeaders.c)
 *     IppProcessSessionState @ 0x14017B124 (IppProcessSessionState.c)
 *     IppReverseGenericAddressArray @ 0x14017C43C (IppReverseGenericAddressArray.c)
 *     IpFlcReturnNetworkAddressList @ 0x14017C690 (IpFlcReturnNetworkAddressList.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x14017C980 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppDadLogEvent @ 0x14017D16C (IppDadLogEvent.c)
 *     IppCreateProxyNeighbor @ 0x140184068 (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1401842DC (IppGetNextProxyNeighborOnInterface.c)
 *     IppCopyMfeKey @ 0x1401849A8 (IppCopyMfeKey.c)
 *     IppAddPrefixPolicy @ 0x140186EE0 (IppAddPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1401870D8 (IppSetAllPrefixPolicyParametersHelper.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1401873F0 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x140188A50 (IPsecInsertIPHeader.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1401910C0 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     Ipv4pReassembleDatagram @ 0x14019419C (Ipv4pReassembleDatagram.c)
 *     Ipv6pSendRedirectHelper @ 0x140196750 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x140196A74 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pReassembleDatagram @ 0x14019889C (Ipv6pReassembleDatagram.c)
 *     Ipv6pAddRoutingHeader @ 0x140198DE0 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x140199280 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpSetTaskOffloadParameters @ 0x14019BD98 (FlpSetTaskOffloadParameters.c)
 *     FlIfFindOrCreateCompartment @ 0x14019D9CC (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryInline @ 0x14019DBE8 (FlIfProviderQueryInline.c)
 *     FlIfpGenerateVirtualInterfaceAlias @ 0x14019E6AC (FlIfpGenerateVirtualInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x14019F640 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x14019F720 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x14019FA20 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x14019FEF0 (FltpInitializeInterface.c)
 *     FlpAllocateInjectPacketChain @ 0x1401A13A8 (FlpAllocateInjectPacketChain.c)
 *     Fl4tMapAddress @ 0x1401A3810 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1401A38F0 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1401A3EB0 (Fl6tMapAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1401AA1D8 (FillIfEntryWithInterfaceInfo.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1401ABE44 (EdpAuditLogApplicationLearningNetwork.c)
 *     InitializeTelemetryAssertsKMWorkerInternal @ 0x1401AD4E0 (InitializeTelemetryAssertsKMWorkerInternal.c)
 *     FseGetCompleteMessage @ 0x1401AF770 (FseGetCompleteMessage.c)
 *     FseMidlObjectDecode @ 0x1401AF82C (FseMidlObjectDecode.c)
 *     FseProcessIncomingMessages @ 0x1401B1C98 (FseProcessIncomingMessages.c)
 *     IpsLbHandleInitialInterfaceNotification @ 0x1401B3794 (IpsLbHandleInitialInterfaceNotification.c)
 *     IpsLbHandleInterfaceAddition @ 0x1401B3A28 (IpsLbHandleInterfaceAddition.c)
 *     WppTraceCallback @ 0x140256670 (WppTraceCallback.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1402576B4 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSAllocateHkeUrlSearch @ 0x140257C2C (EQoSAllocateHkeUrlSearch.c)
 *     EQoSpPolicyParseUrl @ 0x14025AE94 (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x14025D5D8 (UrlpReAllocHelper.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x140269994 (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x140269CF0 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x14026C38C (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecFillAuthInfoV1 @ 0x140270F14 (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x140270F80 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x14027145C (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x140271504 (IPSecFillConfInfoV2.c)
 *     IpSecEspCompleteOutbound @ 0x140272E60 (IpSecEspCompleteOutbound.c)
 *     IPSecGenerateIV @ 0x140275864 (IPSecGenerateIV.c)
 *     IpSecEspInitOutbound @ 0x1402758F0 (IpSecEspInitOutbound.c)
 *     IPSecInitConf @ 0x140275DB4 (IPSecInitConf.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1402762C0 (IPSecSetupEspInitInboundOperationState.c)
 *     IPSecInitAuth @ 0x1402763F0 (IPSecInitAuth.c)
 *     RssSelectStaticProcessors @ 0x140285708 (RssSelectStaticProcessors.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 );
        }
        for ( i = v34 >> 4; i; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 );
          }
        }
        for ( j = v18 >> 4; j; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}
