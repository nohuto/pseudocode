/*
 * XREFs of RtlAcquireReadLockAtDpcLevel
 * Callers:
 *     EQoSCompareNetPolicyPriority
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSpCreateQoSFlow
 *     EQoSPolicyFindExactMatch
 *     EQoSPolicyUDPPartialMatch
 *     EQoSpReturnUrlPolicy
 *     EQoSQueryActiveStoreNetPolicy
 *     EQoSQueryAllActiveStoreNetPolicies
 *     EQoSUpdateQoSProfile
 *     Icmpv4HandleRouterAdvertisement
 *     InetBeginEnumeratePortPool
 *     InetContinueEnumeratePortPool
 *     InetFilterIndicationBySessionInformationAf
 *     InetInspectQueryQoSFlowHandle
 *     InetResolveSetSockOptSs
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     IpEnumerateAllInterfaces
 *     IpEnumerateAllNeighbors
 *     IpNlpFilterIndicationBySessionInformation
 *     IppCommitSetAllInterfaceParameters
 *     IppCommitSetAllMfeParameters
 *     IppCompartmentSetGetNextExpirationTick
 *     IppCompartmentSetTimeout
 *     IppDispatchSendPacketHelper
 *     IppEnumerateInterfaceAddresses
 *     IppEvaluateSortInformation
 *     IppFindDefaultInterfaceForZone
 *     IppFindNextHopAtDpc
 *     IppFindOrCreateNeighborUnderLock
 *     IppFindSourceAtDpcHelper
 *     IppForwardMulticastPackets
 *     IppGetAllBestRouteParameters
 *     IppGetInterfaceList
 *     IppGetNextInterface
 *     IppGetNextSubInterfaceOnInterface
 *     IppInspectInjectRawSend
 *     IppInspectInjectTlSend
 *     IppLinkLocalAddressConfigurationGetNextExpirationTick
 *     IppMulticastDiscoveryVersionGetNextExpirationTick
 *     IppNeighborSetGetNextExpirationTick
 *     IppNeighborSetTimeout
 *     IppNotifyInterfaceChangeToNlClients
 *     IppUpdateAddressTypeAtDpc
 *     Ipv4pInterfaceSetGetNextExpirationTick
 *     Ipv4pInterfaceSetTimeout
 *     Ipv6GetAllRouterInformation
 *     Ipv6pInterfaceSetGetNextExpirationTick
 *     Ipv6pInterfaceSetTimeout
 *     RawDeliverDatagrams
 *     ReferenceEndpointInAssignmentIfMatched
 *     TcpEnumerateListeners
 *     TcpInspectListenerRedirect
 *     TcpipEvaluateTlFilter
 *     TcpListenerReceive
 *     TcpMatchReceive
 *     TcpSetSockOptEndpoint
 *     UdpDeliverDatagrams
 *     UdpEnumerateEndpoints
 *     UdpGetAllGlobalParameters
 *     UdpIoControlEndpoint
 *     UdpPortPoolReferenceFunction
 *     UdpReceiveControlMessages
 *     UdpSendMessages
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireReadLockAtDpcLevel(volatile signed __int32 *SpinLock)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
