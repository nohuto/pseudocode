/*
 * XREFs of IppDereferenceInterface
 * Callers:
 *     AlepFillEdgeInterfaceRelatedFields
 *     InetDereferenceNlInterfaceAf
 *     InetQueryInterfacePropertyAf
 *     InetReleasePktMonContext
 *     IpEnumerateAllAnycastAddresses
 *     IpEnumerateAllMulticastAddresses
 *     IpEnumerateAllNeighbors
 *     IpEnumerateAllUnicastAddresses
 *     IpFlcAddInterface
 *     IpFlcDeleteInterface
 *     IpGetAllInterfaceHopParameters
 *     IpGetAllInterfaceParameters
 *     IpGetAllNeighborParameters
 *     IpGetAllProxyNeighborParameters
 *     IpGetAllResolveNeighborParameters
 *     IpGetAllRouteParameters
 *     IpGetAllSubInterfaceParameters
 *     IpIpsProviderAttachToInterface
 *     IpIpsProviderDetachFromInterface
 *     IpIpsProviderFindNextHop
 *     IpIpsProviderQueryAddressInformation
 *     IpIpsProviderQueryInterfaceInformation
 *     IpIpsProviderSendIcmpError
 *     IpIpsProviderSetInterfaceContext
 *     IpNlpDereferenceInterface
 *     IpNlpQueryInterface
 *     IpNlpQueryInterfaceProperty
 *     IpNlpReferenceInterface
 *     IpNlpReferenceLocalAddress
 *     IpNlpReleasePktMonContext
 *     IpNlpSetInterfaceProperty
 *     IpNlpSetSessionInfo
 *     IppActiveReferenceWorker
 *     IppAddOrDeletePersistentRoutes
 *     IppCleanupLocalAddress
 *     IppCleanupRouteListInLookupContext
 *     IppCleanupSubInterfaceWorkerRoutine
 *     IppClearForwardInjectionParametersAtDpc
 *     IppCommitSetAllInterfaceParameters
 *     IppCommitSetAllMfeParameters
 *     IppCreateMulticastSessionState
 *     IppDequeueForwardInjectedPacketsAtDpc
 *     IppDereferenceAddressPrimitive
 *     IppDereferenceLocalAddress
 *     IppDereferenceLocalMulticastAddress
 *     IppDereferenceRoute
 *     IppDiscoverPhysicalInterfaceRequestComplete
 *     IppDispatchMfeQueuedPackets
 *     IppEvaluateSortInformation
 *     IppFindDefaultInterfaceForZone
 *     IppFindInterfaceForThread
 *     IppFindMulticastAddressOnNextInterface
 *     IppFindNextHopAtDpc
 *     IppFindSubInterfaceByLuid
 *     IppGetAllBestRouteParameters
 *     IppGetAllLocalAddressParameters
 *     IppGetAllUnicastAddressesOnHost
 *     IppGetExactProxyNeighbor
 *     IppGetNextNeighbor
 *     IppGetNextProxyNeighbor
 *     IppHandleLinkLocalAddressChangeAtPassiveLevel
 *     IppInspectDereferenceInterface
 *     IppInspectInjectForward
 *     IppInspectInjectReceive
 *     IppInspectInjectReceiveEx
 *     IppInspectQueryRealNextHopInterfaceComplete
 *     IppInspectQueryRealNextHopInterfaceWorker
 *     IppInterfaceBwPersistParametersWorker
 *     IppInterfaceRundown
 *     IppIpsInjectPackets
 *     IppIpsL2ForwardPackets
 *     IppIpsNotifyNlClientsOnAllInterfaces
 *     IppJoinPath
 *     IppMulticastWorkerRoutine
 *     IppNotifyInterfaceChangeAtPassive
 *     IppNotifySitePrefixChangeAtPassive
 *     IppParseAncillaryDataForSourceAndInterface
 *     IppPktMonRegisterProtocol
 *     IppProcessPhysicalInterfaceRequest
 *     IppProtocolNeighborRundown
 *     IppReassemblyTimeout
 *     IppRefreshForwardPathUnderLock
 *     IppRemoveSitePrefixEntry
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol
 *     IppSetOffloadEncapsulationWorker
 *     IppSetWolParametersWorker
 *     IppUninitializeSessionState
 *     IppUpdateIpsServiceChainsForClient
 *     IppUpdateNetworkStateWorker
 *     IppValidateSetAllInterfaceParameters
 *     IppValidateSetAllLocalAddressParameters
 *     IppValidateSetAllMfeParameters
 *     IppValidateSettingsOnReconnectWorker
 *     IppWolUpdateOnPowerSourceChangeWorker
 *     IpSetAllDisconnectInterfaceParameters
 *     IpSetAllInterfaceParameters
 *     IpSetAllInterfaceUnprivilegedParameters
 *     IpSetAllLocalMulticastAddressParameters
 *     IpSetAllNeighborParameters
 *     IpSetAllProxyNeighborParameters
 *     IpSetAllWakeUpPatternParameters
 *     Ipv4GetAllPathParameters
 *     Ipv4pInterfaceSetGetNextExpirationTick
 *     Ipv4pInterfaceSetTimeout
 *     Ipv4SetAllPathParameters
 *     Ipv6GetAllPathParameters
 *     Ipv6GetAllPotentialRouters
 *     Ipv6GetAllRouterInformation
 *     Ipv6NotifyPotentialRouterChangeAtPassive
 *     Ipv6pInterfaceSetGetNextExpirationTick
 *     Ipv6pInterfaceSetTimeout
 *     Ipv6pNotifyRouterInformationChangeWorker
 *     Ipv6SetAllPathParameters
 *     Ipv6SetAllPotentialRouters
 *     NlShimFillFwEdgeInfo
 *     ShimGetFwdLayerArrivalIFInfo
 *     TcpComputeMssOption
 *     TcpOptionsForSynSend
 *     TlShimDiscoverPhysicalNexthopInterface
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeSend
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAleReauthorizeConnectionFromContext
 *     WfpAleStreamLayerChanged
 *     WfpDestroyNextHopCtxt
 *     WfpDestroyNexthopIfMap
 *     WfpGetProfileIdFromInterface
 *     WfpGetProfileIdFromPacketInbound
 *     WfpInspectReceiveControlShimV4
 *     WfpIpAddressCheckAndAdd
 *     WfpIpAddressCheckAndDelete
 *     WfpIsOffloadPossibleEx
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpProcessOutTransportStackIndication
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceInterface(PVOID Context)
{
  signed __int64 v1; // rax
  bool v2; // cc
  signed __int64 v3; // rax

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)Context + 19, 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  v3 = v1 - 1;
  if ( v2 )
  {
    if ( v3 )
    {
      __fastfail(0xEu);
    }
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, Context);
  }
}
