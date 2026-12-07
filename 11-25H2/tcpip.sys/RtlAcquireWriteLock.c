/*
 * XREFs of RtlAcquireWriteLock
 * Callers:
 *     _InetDeleteAf
 *     CleanupFilterData
 *     DeleteExclusion
 *     EQoSAttachQoSProvider
 *     EQoSCleanupPolicyTablesOnModuleStop
 *     EQoSCreateActiveStoreNetPolicy
 *     EQoSDeleteActiveStoreNetPolicy
 *     EQoSDeleteAppName
 *     EQoSDeletePolicyOwner
 *     EQoSDeReferenceQoSpContext
 *     EQoSDetachQoSProvider
 *     EQoSDispatchIoctl
 *     EQoSpTrimUserPolicyList
 *     EQoSUpdateActiveStoreNetPolicy
 *     FllpCreateLoopbackInterface
 *     FllpDeleteLoopbackInterfaces
 *     Icmpv4HandleRouterSolicitation
 *     InetAttachQoSProvider
 *     InetCreateAf
 *     InetCreateClient
 *     InetDeleteClient
 *     InetDetachQoSProvider
 *     InetInitializeSmartPortRange
 *     IpDisableFlProviderContext
 *     IpFlcAddInterface
 *     IpFlcUpdateInterface
 *     IpFlcUpdateSubInterface
 *     IpNlpSetSessionInfo
 *     IppAddAllMulticastReference
 *     IppAddOrDeletePersistentRoutes
 *     IppAddPromiscuousReference
 *     IppCommitSetAllMfeParameters
 *     IppCommitSetAllSubInterfaceParameters
 *     IppConfigureIscsiAddress
 *     IppDereferenceAndPruneNeighbor
 *     IppDetachFlProviderComplete
 *     IppFindOrCreateCompartmentByIdEx
 *     IppHandleWolContextEviction
 *     IppInterfaceListProcessorAddRemoveHandler
 *     IppNotifyAddressChangeAtPassive
 *     IppRemoveAllMulticastReference
 *     IppRemovePromiscuousReference
 *     IppResetNeighbors
 *     IppResetPrefixPolicy
 *     IppResolveNeighbor
 *     IppSetAllPrefixPolicyParametersHelper
 *     IppSetDhcpOperationalStatus
 *     IppSetOffloadEncapsulation
 *     IppUpdateAllProtocolCompartments
 *     IppValidateSettingsOnReconnectWorker
 *     IpSetAllInterfaceUnprivilegedParameters
 *     IpSetAllProxyNeighborParameters
 *     IpsLbFindAndPopulateLoopbackIfInfo
 *     IpsLbHandleInitialInterfaceNotification
 *     IpsLbHandleInterfaceAddition
 *     IpsLbInterfaceChangeCallback
 *     Ipv4AttachFlProvider
 *     Ipv4pHandleRedirect
 *     Ipv6AttachFlProvider
 *     Ipv6pAddPotentialRouter
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pJoinGroupAtMultipleScopes
 *     Ipv6pRemovePotentialRouter
 *     IsReusableAssignment
 *     PrepareAndStoreFilterData
 *     QimInspectBindEndpoint
 *     QimInspectSetQoS
 *     RawContinueSetDestinationEndpoint
 *     RawSendMessagesOnPathCreation
 *     RawSetDestinationEndpoint
 *     SelectPortFromRange
 *     TcpCleanupIsnGenerator
 *     TcpCleanupPartitionModule
 *     TcpCleanupSynTcb
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateBoundEndpoints_scrap
 *     TcpEnumerateConnections_scrap
 *     TcpEnumerateListeners_scrap
 *     TcpGetAndWriteLockPartition
 *     TcpHandleSockOptSioWakeListener
 *     TcpInitializeIsnGenerator
 *     TcpInspectConnectionOnListener
 *     TcpPortPropertyDeleteAllParameters
 *     TcpPortPropertyResetAllObjects
 *     TcpPortPropertySetAllParameters
 *     TcpRepartitionState
 *     TcpResumeConnectionOnListener
 *     TcpSetSockOptListener
 *     UdpCheckAndDeplumbWakePattern
 *     UdpConnectRedirect
 *     UdpEndpointProcessNotificationChannelSetup
 *     UdpEndpointProcessNotificationChannelTeardown
 *     UdpEnumerateEndpoints_scrap
 *     UdpHandleSockOptSioWake
 *     UdpScheduleNotificationChannelSetupRequest
 *     UdpSendMessagesDatagramsComplete
 *     UQoSAttachClient
 *     UQoSDetachClient
 *     WfpAcquireSmallWriteLock
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlAcquireWriteLock(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  __int64 result; // rax

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, a2);
  do
  {
    result = *(unsigned int *)(a1 + 8);
  }
  while ( (_DWORD)result );
  return result;
}
