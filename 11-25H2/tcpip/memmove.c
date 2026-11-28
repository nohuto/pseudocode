/*
 * XREFs of memmove @ 0x1401B7300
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
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140046040 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppSendMulticastDiscoveryRecords @ 0x140047EF0 (IppSendMulticastDiscoveryRecords.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x140048188 (IppQueueMulticastDiscoveryRecord.c)
 *     IppAddSourcesToMulticastGroup @ 0x140048F24 (IppAddSourcesToMulticastGroup.c)
 *     IppAddSourcesToMulticastSessionState @ 0x140049480 (IppAddSourcesToMulticastSessionState.c)
 *     IppModifyMulticastSessionState @ 0x140049570 (IppModifyMulticastSessionState.c)
 *     IppSetMulticastSessionState @ 0x140049A78 (IppSetMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x140049B70 (IppGetMulticastSessionStateSourceList.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x140049D10 (IgmppCreateMulticastDiscoveryReport.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x14004A700 (MldpCreateMulticastDiscoveryReport.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14004CC10 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IpGetAllNeighborParameters @ 0x14004D3D0 (IpGetAllNeighborParameters.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E210 (IppEnumerateAdaptiveTableEntry.c)
 *     IppProcessRawData @ 0x14004FB60 (IppProcessRawData.c)
 *     IppCreateLocalAddress @ 0x1400514D4 (IppCreateLocalAddress.c)
 *     IppFindBestSourceAddressOnHost @ 0x1400533F0 (IppFindBestSourceAddressOnHost.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x140053C50 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     WfpBufferCopy @ 0x14005A25C (WfpBufferCopy.c)
 *     IpSecEspAuthCompleteInbound @ 0x14005D510 (IpSecEspAuthCompleteInbound.c)
 *     UdpReceiveDatagrams @ 0x1400655C0 (UdpReceiveDatagrams.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006ABC8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     CreateNewEventEntry @ 0x1400764C8 (CreateNewEventEntry.c)
 *     IppFillPacketInfoCmsg @ 0x140076D00 (IppFillPacketInfoCmsg.c)
 *     IppFillUnicastRouteData @ 0x14007B4E0 (IppFillUnicastRouteData.c)
 *     IppInternalQueryAncillaryData @ 0x14007E5C4 (IppInternalQueryAncillaryData.c)
 *     UdpTlProviderMessageCalloutRoutine @ 0x140083C30 (UdpTlProviderMessageCalloutRoutine.c)
 *     TcpInspectListenerReceive @ 0x140086150 (TcpInspectListenerReceive.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x140086950 (TcpCreateEndpointWorkQueueRoutine.c)
 *     AleInspectConnectRequest @ 0x14008939C (AleInspectConnectRequest.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089C30 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WfpAleMarshalFqbnValue @ 0x14008ABF4 (WfpAleMarshalFqbnValue.c)
 *     IpNlpSetSessionInfo @ 0x14008C210 (IpNlpSetSessionInfo.c)
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 *     IppInspectInjectTlSend @ 0x140091990 (IppInspectInjectTlSend.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1400988AC (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x14009958C (Ipv6pConfigureIscsiInterface.c)
 *     GetNextSuffixFromOption @ 0x14009E860 (GetNextSuffixFromOption.c)
 *     RLedbatDataReceive @ 0x14009F100 (RLedbatDataReceive.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1400A5380 (TcpTcbReassemblyAdvanceHeader.c)
 *     IpNlpSetPathInfo @ 0x1400AC7F0 (IpNlpSetPathInfo.c)
 *     SegLibPvtDeferredCopyMdlChainData @ 0x1400C2F18 (SegLibPvtDeferredCopyMdlChainData.c)
 *     SegLibCreateMultiNbNblClone @ 0x1400C4774 (SegLibCreateMultiNbNblClone.c)
 *     BLFlushBatchOpContextEx @ 0x1400C6320 (BLFlushBatchOpContextEx.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x1400C68D4 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1400C6F10 (SegLibCreateMultiNbNblUsoClone.c)
 *     IppCreateMfe @ 0x1400CCCC0 (IppCreateMfe.c)
 *     IppLogPacketDiscard @ 0x1400CD200 (IppLogPacketDiscard.c)
 *     IppCopySendState @ 0x1400CE494 (IppCopySendState.c)
 *     IppGetForwardInjectionParameters @ 0x1400CE6C8 (IppGetForwardInjectionParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400CEAF8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1400CF8B4 (Ipv4SetEchoRequestCreate.c)
 *     IppNotifyEchoRequestChange @ 0x1400D1614 (IppNotifyEchoRequestChange.c)
 *     LogIcmpPktmonDrop @ 0x1400D2D0C (LogIcmpPktmonDrop.c)
 *     FlStatus @ 0x1400D44B0 (FlStatus.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1400D4B90 (FlpValidateAndUpdateStatusIndication.c)
 *     IppGetAllLocalAddressParameters @ 0x1400D59B4 (IppGetAllLocalAddressParameters.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1400D76CC (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1400D7850 (Ipv6pSendNeighborSolicitation.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400D8AC0 (IpGetAllResolveNeighborParameters.c)
 *     Ipv6pReassemblyTimeout @ 0x1400D92D0 (Ipv6pReassemblyTimeout.c)
 *     IpEnumerateAllNeighbors @ 0x1400DC6F0 (IpEnumerateAllNeighbors.c)
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400DE350 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
 *     TcpCreateAndConnectTcb @ 0x1400E303C (TcpCreateAndConnectTcb.c)
 *     TcpGetIsn @ 0x1400E410C (TcpGetIsn.c)
 *     WfpAlepCopyByteBlob @ 0x1400E600C (WfpAlepCopyByteBlob.c)
 *     IpNlpQuerySessionInfo @ 0x1400E6A90 (IpNlpQuerySessionInfo.c)
 *     IppAllocateIpsPacketChain @ 0x1400E8FF0 (IppAllocateIpsPacketChain.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1400EA700 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppFillNeighborParametersUnderLock @ 0x1400EABD0 (IppFillNeighborParametersUnderLock.c)
 *     TcpRecentFailureTrace @ 0x1400EB040 (TcpRecentFailureTrace.c)
 *     IppSendError @ 0x1400ED934 (IppSendError.c)
 *     IppFindOrCreateGroupForFragment @ 0x1400EF65C (IppFindOrCreateGroupForFragment.c)
 *     IppProcessAncillaryData @ 0x1400EFFB0 (IppProcessAncillaryData.c)
 *     IppAllocatePathUnderLock @ 0x1400F1C78 (IppAllocatePathUnderLock.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1400F21FC (RngGetBufferRngPoolUnderLock.c)
 *     IppCreateReassembly @ 0x1400F6DCC (IppCreateReassembly.c)
 *     UdpConnectRedirectCallback @ 0x1400F7CB0 (UdpConnectRedirectCallback.c)
 *     FlpCreateTcpSynWolPattern @ 0x1400FC500 (FlpCreateTcpSynWolPattern.c)
 *     FlBindAdapter @ 0x1400FC710 (FlBindAdapter.c)
 *     FlpSetAddressWolPattern @ 0x1400FD01C (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1400FDFE0 (FlpSetArpNDOffload.c)
 *     FlSetAllInterfaceParameters @ 0x1400FE8B0 (FlSetAllInterfaceParameters.c)
 *     FlpRestartPnpEvent @ 0x1400FEE5C (FlpRestartPnpEvent.c)
 *     FlpCreateTcpWolPattern @ 0x1400FF438 (FlpCreateTcpWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1400FFA80 (FlpAddLocalPortWolPattern.c)
 *     FlpSetWolPattern @ 0x14010099C (FlpSetWolPattern.c)
 *     RawCreateAndActivateEndpoint @ 0x1401022D8 (RawCreateAndActivateEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x140105660 (AlepCreateRedirectRecord.c)
 *     IpGetAllIcmpParameters @ 0x14010B1D0 (IpGetAllIcmpParameters.c)
 *     IppSetWolParametersWorker @ 0x14010C040 (IppSetWolParametersWorker.c)
 *     IppAddWolForAddress @ 0x14010C218 (IppAddWolForAddress.c)
 *     IppFindOrCreateWolContext @ 0x14010C4E8 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x14010C66C (IppSetWolContext.c)
 *     IppClearWolContext @ 0x14010CDB8 (IppClearWolContext.c)
 *     TcpConnectionRundown @ 0x14010D208 (TcpConnectionRundown.c)
 *     IppParseAncillaryData @ 0x1401104C0 (IppParseAncillaryData.c)
 *     IppCreateUnicastRoute @ 0x140112B04 (IppCreateUnicastRoute.c)
 *     IppPktMonRegisterInterface @ 0x140114BB8 (IppPktMonRegisterInterface.c)
 *     IppParseSessionState @ 0x140116D10 (IppParseSessionState.c)
 *     IppUpdateNeighborAddress @ 0x140116F70 (IppUpdateNeighborAddress.c)
 *     TlShimInjectRedirectedPacket @ 0x14011B358 (TlShimInjectRedirectedPacket.c)
 *     TcpCreateListener @ 0x14011C938 (TcpCreateListener.c)
 *     WfpAleProcessSocketOption @ 0x14011DCD8 (WfpAleProcessSocketOption.c)
 *     Ipv6pCreatePublicAddress @ 0x140121510 (Ipv6pCreatePublicAddress.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x140121744 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     IppMarkMulticastSourcesForQuery @ 0x140123D0C (IppMarkMulticastSourcesForQuery.c)
 *     FlpCoalesceMulticastSet @ 0x1401242D0 (FlpCoalesceMulticastSet.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x140124460 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     WfpAleExtractExplicitCredentials @ 0x140126C68 (WfpAleExtractExplicitCredentials.c)
 *     Fl6tpMapNonUnicastAddress @ 0x14012A460 (Fl6tpMapNonUnicastAddress.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x14012A4A4 (WfpAleCreateSecondaryAppMetaData.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x14012A7B0 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     UdpConnectRedirect @ 0x14012AD60 (UdpConnectRedirect.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14012B234 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     Ipv4pReassemblyTimeout @ 0x14012C730 (Ipv4pReassemblyTimeout.c)
 *     IppNotifyMfeChange @ 0x14012DFA4 (IppNotifyMfeChange.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401300A0 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTagAppIdToNblForRio @ 0x140130350 (WfpTagAppIdToNblForRio.c)
 *     EQoSpTrimUserPolicyList @ 0x1401336D8 (EQoSpTrimUserPolicyList.c)
 *     Ipv4ShiftRoutingHeader @ 0x140134F24 (Ipv4ShiftRoutingHeader.c)
 *     IppCreateForwardPath @ 0x140135918 (IppCreateForwardPath.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x140137020 (AleRedirectRecordsSerializeToBuffer.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x140138E24 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     EQoSpCounterSetCallback @ 0x14013AA60 (EQoSpCounterSetCallback.c)
 *     Fl8AddGroup @ 0x14013CD70 (Fl8AddGroup.c)
 *     UdpConnectRedirectObsolete @ 0x14013D30C (UdpConnectRedirectObsolete.c)
 *     CreateUdpConnectRedirectCallbackContext @ 0x14013D53C (CreateUdpConnectRedirectCallbackContext.c)
 *     IppFillDestinationCmsg @ 0x1401400E4 (IppFillDestinationCmsg.c)
 *     IppBuildNextHeader @ 0x14014081C (IppBuildNextHeader.c)
 *     TcpipGetAppNameFromProcess @ 0x140144210 (TcpipGetAppNameFromProcess.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x140144560 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     TcpQueryBinaryValueKey @ 0x14014AEAC (TcpQueryBinaryValueKey.c)
 *     TcpSetFastopenPathInfoTcb @ 0x14014F9D4 (TcpSetFastopenPathInfoTcb.c)
 *     TcpCreateSynTcb @ 0x140151100 (TcpCreateSynTcb.c)
 *     AlepCacheConnectionPolicyRecord @ 0x14015A080 (AlepCacheConnectionPolicyRecord.c)
 *     InetStartInspectionModule @ 0x14015A92C (InetStartInspectionModule.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x14015C044 (WfpTlShimFillRedirectContextCmsg.c)
 *     AleInspectQueryOriginalDestination @ 0x14016004C (AleInspectQueryOriginalDestination.c)
 *     AlepCreateAcceptRedirectRecord @ 0x1401604C4 (AlepCreateAcceptRedirectRecord.c)
 *     WfpAlepSetSecurity @ 0x140162648 (WfpAlepSetSecurity.c)
 *     WfpAleCopyEndpointToPublic @ 0x140162AF8 (WfpAleCopyEndpointToPublic.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166898 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x140166C64 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x140169E18 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x14016BD44 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyOwner @ 0x14016CF3C (EQoSCreatePolicyOwner.c)
 *     EQoSCreatePolicyTable @ 0x14016D04C (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x14016DEA8 (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x14016DF7C (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x14016E55C (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x14016F220 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x14016F748 (EQoSpReturnUrlPolicy.c)
 *     UQoSQueryPolicyByNameInternal @ 0x140170B48 (UQoSQueryPolicyByNameInternal.c)
 *     IpGetAllGlobalParameters @ 0x140175260 (IpGetAllGlobalParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x140176EF0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x140177C8C (IppLogMediaSenseEvent.c)
 *     IppUpdateWolForAllAddresses @ 0x140178634 (IppUpdateWolForAllAddresses.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1401792B4 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppInspectBuildHeaders @ 0x14017A830 (IppInspectBuildHeaders.c)
 *     IppProcessSessionState @ 0x14017AF14 (IppProcessSessionState.c)
 *     IppReverseGenericAddressArray @ 0x14017C22C (IppReverseGenericAddressArray.c)
 *     IpFlcReturnNetworkAddressList @ 0x14017C480 (IpFlcReturnNetworkAddressList.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x14017C770 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppDadLogEvent @ 0x14017CF5C (IppDadLogEvent.c)
 *     IppCreateProxyNeighbor @ 0x140183E58 (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1401840CC (IppGetNextProxyNeighborOnInterface.c)
 *     IppCopyMfeKey @ 0x140184798 (IppCopyMfeKey.c)
 *     IppAddPrefixPolicy @ 0x140186CD0 (IppAddPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x140186EC8 (IppSetAllPrefixPolicyParametersHelper.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1401871E0 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x140188840 (IPsecInsertIPHeader.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x140190EB0 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     Ipv4pReassembleDatagram @ 0x140193F8C (Ipv4pReassembleDatagram.c)
 *     Ipv6pSendRedirectHelper @ 0x140196540 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x140196864 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pReassembleDatagram @ 0x14019868C (Ipv6pReassembleDatagram.c)
 *     Ipv6pAddRoutingHeader @ 0x140198BD0 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1401990D0 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpSetTaskOffloadParameters @ 0x14019BBE8 (FlpSetTaskOffloadParameters.c)
 *     FlIfFindOrCreateCompartment @ 0x14019D81C (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryInline @ 0x14019DA38 (FlIfProviderQueryInline.c)
 *     FlIfpGenerateVirtualInterfaceAlias @ 0x14019E4FC (FlIfpGenerateVirtualInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x14019F490 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x14019F570 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x14019F870 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x14019FD40 (FltpInitializeInterface.c)
 *     FlpAllocateInjectPacketChain @ 0x1401A11F8 (FlpAllocateInjectPacketChain.c)
 *     Fl4tMapAddress @ 0x1401A3660 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1401A3740 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1401A3D00 (Fl6tMapAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1401AA028 (FillIfEntryWithInterfaceInfo.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1401ABC94 (EdpAuditLogApplicationLearningNetwork.c)
 *     InitializeTelemetryAssertsKMWorkerInternal @ 0x1401AD330 (InitializeTelemetryAssertsKMWorkerInternal.c)
 *     FseGetCompleteMessage @ 0x1401AF510 (FseGetCompleteMessage.c)
 *     FseMidlObjectDecode @ 0x1401AF5CC (FseMidlObjectDecode.c)
 *     FseProcessIncomingMessages @ 0x1401B1A18 (FseProcessIncomingMessages.c)
 *     IpsLbHandleInitialInterfaceNotification @ 0x1401B34B4 (IpsLbHandleInitialInterfaceNotification.c)
 *     IpsLbHandleInterfaceAddition @ 0x1401B3748 (IpsLbHandleInterfaceAddition.c)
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
