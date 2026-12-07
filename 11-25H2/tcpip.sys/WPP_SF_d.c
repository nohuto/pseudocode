/*
 * XREFs of WPP_SF_d
 * Callers:
 *     EQoSAllocateAndInitializeSid
 *     EQoSCreatePolicyTable
 *     EQoSCreateSecurityDescriptor
 *     EQoSDaclDeviceObject
 *     EQoSHiveLoadCallback
 *     EQoSHiveLoadNotifyRegister
 *     EQoSInitializeDeviceIO
 *     EQoSpBuildFinalTables
 *     EQoSpCounterSetCallback
 *     EQoSpReadAndEstablishPolicyTable
 *     EQoSpUpdateTcpNSIProvider
 *     EQoSRegisterDevice
 *     EQoSStartCounters
 *     EQoSStartModules
 *     EQoSStartUnifiedProvider
 *     FseCreateClientInitMessage
 *     FseCreateInvalidMsgTypeMessage
 *     FseCreateInvalidVersionMessage
 *     FseCreatePortReleaseRequestMessage
 *     FseCreatePortReserveRequestMessage
 *     FseMidlObjectDecode
 *     FseMidlObjectEncode
 *     FseProcessClientInitRequest
 *     FseProcessPortReleaseRequest
 *     FseProcessPortReserveRequest
 *     FseProcessRpcEncodedMessageData
 *     FseWskOpStartListen
 *     FseWskRegister
 *     FseWskSetupListeningSocket
 *     InetInspectSetBindEndpointInterface
 *     InetStartInspectModule
 *     IpAttachIpsClient
 *     IppAllocateIpsPacketChain
 *     IppCleanupIpsServiceChain
 *     IppConfigureIscsiTargetAndDefaultRoutes
 *     IppInitializeIpsServiceChain
 *     IppInitializeProtocolSettings
 *     IPSecAddInboundSaToTrafficIndex
 *     IPSecAddOutboundSaToTrafficIndex
 *     IPsecDeleteAllSasOffloadedOnInterface
 *     IPsecDeleteLeastActiveEntry
 *     IPsecDoesIPsecInterfereWithL4Xsum
 *     IPSecFireLpmPacketArrivalEvent
 *     IPsecFwInboundVerifyPacketAgainstCachedSA
 *     IPsecFwInboundVerifyPacketAgainstSATS
 *     IPSecInsertSAIntoSPIIndex
 *     IPSecIsOffloadStateValid
 *     IPSecLookupSaInbound
 *     IPSecNegotiateSa
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecOffloadDestroySaIndication
 *     IPSecOffloadExpireSaIndication
 *     IPSecProcessNdisReceiveOffloadInfoV1
 *     IPSecProcessNdisReceiveOffloadInfoV2
 *     IPSecRemoveInboundSaFromAllIndices
 *     IPSecRemoveInboundSaFromTrafficIndex
 *     IPSecRemoveOutboundSaFromTrafficIndex
 *     IPSecSACommonHashLookupComparisonCallback
 *     IpSecTlPacketsInProcessing
 *     IPSecValidateIncomingIPSecHeaderAgainstOperationInfo
 *     IPSecValidateRequestedOperations
 *     IpsLbFindAndPopulateLoopbackIfInfo
 *     IpsLbHandleInitialInterfaceNotification
 *     IpsLbHandleInterfaceAddition
 *     IpsLbStartup
 *     Ipv4pAddressInterface
 *     Ipv4pRegSyncInterfaceDefaultGatewayChangeHandler
 *     Ipv4pRegSyncInterfaceDefaultGatewayMetricChangeHandler
 *     Ipv4pRegSyncInterfaceSubnetMaskChangeHandler
 *     Ipv4pRegSyncIPAddressChangeHandler
 *     Ipv4pUpdateDefaultGateway
 *     NlStartup
 *     OlmQueryNsiForTcpInterfaceParameters
 *     OnCloseSocketComplete
 *     PtClientInitialize
 *     PtLocalClientAttachProvider
 *     PtLocalClientInitialize
 *     PtSocketClientInitialize
 *     QimInspectCreateEndpoint
 *     RssStartDistribution
 *     SendInvalidMessageTypeResponse
 *     SendInvalidVersionResponse
 *     TcpCreateCompartment
 *     TcpIsnProcessorAddHandler
 *     TcpMppQuerySynDropRate
 *     TcpProcessorAddHandler
 *     TcpStartConfigModule
 *     TcpStartEndpointModule
 *     TcpStartInetModule
 *     TcpStartListenerModule
 *     TcpStartNetworkModule
 *     TcpStartOlmModule
 *     TcpStartProviderModule
 *     TcpStartQoSClientModule
 *     TcpStartTcbModule
 *     TcpTimerProcessorAddHandler
 *     TcpTryToEnterBHMode
 *     TlStartup
 *     UdpStartOffloadModule
 *     UQoSpValidateFilterConditions
 *     UQoSpValidateProfileAttributes
 *     WfpAleAuditEvent
 *     WfpTlShimInspectOutboundNetworkConnection
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_d(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v5,
           4LL,
           0LL);
}
