/*
 * XREFs of WfpReportError
 * Callers:
 *     AleCacheAcceptBypass
 *     AleCacheConnectBypass
 *     AleCalculateRedirectRecordsBufferSize
 *     AleInitMasterHashTable
 *     AleRedirectRecordsDeserializeFromBuffer
 *     AleRedirectRecordsSerializeToBuffer
 *     AleRequestConnectionAbort
 *     AleRequestTcpConnectionAbort
 *     BfeArrayValidate
 *     BfeIPsecIdValidate
 *     BfeIPsecTokenValidate
 *     BfeWstrValidate
 *     CheckAcceptBypass
 *     CheckAcceptBypassOnListeningSocket
 *     CheckConnectBypass
 *     HandOffAuthFwIpsecStateToAleEntry
 *     HandOffIpsecStateToAleEntry
 *     IdpApplyQosOnPktList
 *     IdpCalloutClassifyV4
 *     IdpCalloutInit
 *     IdpCalloutNotifyV4
 *     IdpCheckAllowedKeyMods
 *     IdpCheckAndFireStartEvent
 *     IdpCreateQosFlowsForPolicyV6
 *     IdpCreateStateEntry
 *     IdpEnumResultsPushState
 *     IdpEnumStateEntries
 *     IdpGetArrivalIfLuid
 *     IdpInboundInternetTrafficCalloutClassifyV6
 *     IdpOutboundCorpnetTrafficCalloutClassifyV6
 *     IdpProcessEnumStateIoctl
 *     IdpProcessInboundEspPacket
 *     IdpProcessInboundPacket
 *     IdpProcessInboundUdpPacket
 *     IdpProcessOutboundPacket
 *     IdpProcessOutboundUdpPacket
 *     IdpProcessQueryStatsIoctl
 *     IdpProcessStateLookup
 *     IdpQosCreateFlow
 *     IdpQosCreateOrRefFlow
 *     IdpQosCreatePacerHandle
 *     IdpQosInit
 *     IdpQosSetFlowOnInboundPkt
 *     IdpQosUpdateStatistics
 *     IdpQosUpdateStatisticsForFlow
 *     IdpReadDataFromNb
 *     IdpSkipIntermediateIPHdrs
 *     IdpStateInit
 *     InitializeEndpointContextFromParentContext
 *     IpSecSetSecurityContext
 *     IsLayerBypassAllowed
 *     TlShimQueryNonTcpRedirectRecords
 *     WfpAleAcquireCredentialInformation
 *     WfpAleAcquireTokenInformation
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleAllocateSecureSocketPolicy
 *     WfpAleBfeStateChangeCallback
 *     WfpAleBfeWatchDogInitalize
 *     WfpAleCaptureKnownProcessFileName
 *     WfpAleCaptureSecurityInformation
 *     WfpAleCaptureTokenIdByHandle
 *     WfpAleCaptureTokenInformation
 *     WfpAleClassify
 *     WfpAleCopyEndpointToPublic
 *     WfpAleCopyPeerTargetName
 *     WfpAleCopyPeerTargetNameToEndpoint
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState
 *     WfpAleCreatePeerInformation
 *     WfpAleCreateTokenFromLogonId
 *     WfpAleDispatchIo
 *     WfpAleDuplicateAleIpsecContext
 *     WfpAleEdgeTraversalQuery
 *     WfpAleEndpointCreationAccessCheck
 *     WfpAleEngineConnect
 *     WfpAleEnumEndpoints
 *     WfpAleExtractExplicitCredentials
 *     WfpAleExtractPeerNameFromFilter
 *     WfpAleFindPeerInformationForPeerName
 *     WfpAleGetMyUserLuid
 *     WfpAleGetPeerTokenInformation
 *     WfpAleGetTupleStateEntry
 *     WfpAleHandleQueryAbort
 *     WfpAleInitialize
 *     WfpAleInitializeAuthorizationEngine
 *     WfpAleInitializeCredentialTable
 *     WfpAleInitializeEndpointHandleTable
 *     WfpAleInitializeEndpoints
 *     WfpAleInitializeEpochContext
 *     WfpAleInitializeNotifications
 *     WfpAleInitializePeerManagement
 *     WfpAleInitializePeerTable
 *     WfpAleInitializeProcessNotification
 *     WfpAleInitializeProcessTable
 *     WfpAleInitializeRegistryConfig
 *     WfpAleInitializeRemoteEndpointPartition
 *     WfpAleInitializeRemoteEndpointTracking
 *     WfpAleInitializeSecurityTracking
 *     WfpAleInitializeTokenTable
 *     WfpAleInitializeTupleState
 *     WfpAleInsertCredentialInformation
 *     WfpAleInsertPeerInformation
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleInsertTokenInformation
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded
 *     WfpAleInsertTupleStateEntry
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAlepAuthorizeOrClassifyRaw
 *     WfpAlepAuthorizePromiscuousMode
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpAlepCalloutsRegister
 *     WfpAlepCopyByteBlob
 *     WfpAlepCopyCredentialData
 *     WfpAlepCopyPeerTokenInformation
 *     WfpAlepCreateTokenFromLogonId
 *     WfpAlepDeactivateFilters
 *     WfpAlepDeletePeerTarget
 *     WfpAlepFindEndpointsForEDPPolicyChange
 *     WfpAlepFlowEstablishedNotification
 *     WfpAlepLookupCredentialInformation
 *     WfpAlepLookupCredentialInformationByHandle
 *     WfpAlepQuerySecurity
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpAleProcessEndpointEnumIoctl
 *     WfpAleProcessEndpointPropertiesQuery
 *     WfpAleProcessPostClassifySocketOptions
 *     WfpAleProcessTokenReference
 *     WfpAlepSecureSocketDelete
 *     WfpAlepSetPeerTarget
 *     WfpAlepSetSecurity
 *     WfpAleQueryTokenById
 *     WfpAleReadDynamicRegValues
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReauthorizeOutboundConnection
 *     WfpAleRegisterDevice
 *     WfpAleRetrieveEngineHandle
 *     WfpAleSecureSocketAdd
 *     WfpAleSetLogonIdMappedLocalTokenInformation
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpAleUpdateEndpointSaIds
 *     WfpAleValidateRemoteAddressAndProxyInRecord
 *     WfpAllocFromNPagedLookasideList
 *     WfpAllowBfeGenericAll
 *     WfpAppTriggerCopySid
 *     WfpAssociatePacketQueueContextToNbl
 *     WfpBufferCopy
 *     WfpCopyTriggerProcessEntryList
 *     WfpCopyTriggerTimeEntryList
 *     WfpCreateAndInsertOrderEntry
 *     WfpCreateFastRWLock
 *     WfpCreateNrptEventSD
 *     WfpCreatePerProcessorLookasideList
 *     WfpDetermineShortnameExpansion
 *     WfpFindPeerNameFromCache
 *     WfpGetMD5HashBytes
 *     WfpHandOffTupleStateToTemporaryAleEntry
 *     WfpHashtableCreate
 *     WfpHashtableCreateEx
 *     WfpIncrementTriggerCountAndQ
 *     WfpInitializeTimerManager
 *     WfpIsLayerOffloadPossible
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpMidlObjectDecode
 *     WfpPacketQueueInit
 *     WfpPoolAllocQualified
 *     WfpQueueFwdPacket
 *     WfpQueueRcvPacket
 *     WfpRegGetUint32Value
 *     WfpRegOpenKey
 *     WfpSignalIPsecDecryptComplete
 *     WfpSizeTAdd
 *     WfpSizeTMultiply
 *     WfpStartTimer
 *     WfpStopTimer
 *     WfpStringCchCopyA
 *     WfpSysTimerQueuePassiveCallback
 *     WfpTagAppIdToNblForRio
 *     WfpUINT32Add
 *     WfpUINT32Multiply
 *     WfpVpnCalloutInit
 *     WfpVpnQueueDisconnectWorkItem
 * Callees:
 *     WPP_SF_sd
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall WfpReportError(int a1, const char *a2)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_sd(
                                         WPP_GLOBAL_Control->Logger,
                                         0xFu,
                                         (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
                                         a2,
                                         a1);
  }
  return result;
}
