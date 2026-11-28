/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x140027480
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14000DFE0 (IppFindOrCreateNeighborUnderLock.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x140023390 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     UdpSendMessages @ 0x140023AB0 (UdpSendMessages.c)
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     InetFilterIndicationBySessionInformationAf @ 0x140026950 (InetFilterIndicationBySessionInformationAf.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x140026AA0 (ReferenceEndpointInAssignmentIfMatched.c)
 *     InetContinueEnumeratePortPool @ 0x140026CE0 (InetContinueEnumeratePortPool.c)
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     IppCompartmentSetGetNextExpirationTick @ 0x140042600 (IppCompartmentSetGetNextExpirationTick.c)
 *     Ipv4pInterfaceSetGetNextExpirationTick @ 0x140042A50 (Ipv4pInterfaceSetGetNextExpirationTick.c)
 *     IppNeighborSetGetNextExpirationTick @ 0x140042E1C (IppNeighborSetGetNextExpirationTick.c)
 *     IppLinkLocalAddressConfigurationGetNextExpirationTick @ 0x140043098 (IppLinkLocalAddressConfigurationGetNextExpirationTick.c)
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x140043150 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 *     IppMulticastDiscoveryVersionGetNextExpirationTick @ 0x1400435D4 (IppMulticastDiscoveryVersionGetNextExpirationTick.c)
 *     IppCompartmentSetTimeout @ 0x1400453E0 (IppCompartmentSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x140045BA0 (Ipv6pInterfaceSetTimeout.c)
 *     Ipv4pInterfaceSetTimeout @ 0x140045D90 (Ipv4pInterfaceSetTimeout.c)
 *     IppNeighborSetTimeout @ 0x140046A10 (IppNeighborSetTimeout.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x14004B88C (EQoSGetQoSProfileFlowHandle.c)
 *     IppEnumerateInterfaceAddresses @ 0x14004DD30 (IppEnumerateInterfaceAddresses.c)
 *     IppGetNextInterface @ 0x14004E2F0 (IppGetNextInterface.c)
 *     InetInspectQueryQoSFlowHandle @ 0x14004E9F0 (InetInspectQueryQoSFlowHandle.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x14004F22C (IppNotifyInterfaceChangeToNlClients.c)
 *     IppFindSourceAtDpcHelper @ 0x140052F20 (IppFindSourceAtDpcHelper.c)
 *     UdpReceiveControlMessages @ 0x140060050 (UdpReceiveControlMessages.c)
 *     UdpDeliverDatagrams @ 0x140066888 (UdpDeliverDatagrams.c)
 *     RawDeliverDatagrams @ 0x1400689C0 (RawDeliverDatagrams.c)
 *     UdpPortPoolReferenceFunction @ 0x14007EC50 (UdpPortPoolReferenceFunction.c)
 *     UdpIoControlEndpoint @ 0x14007EF80 (UdpIoControlEndpoint.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x14007FC10 (IpNlpFilterIndicationBySessionInformation.c)
 *     TcpSetSockOptEndpoint @ 0x14008D230 (TcpSetSockOptEndpoint.c)
 *     InetResolveSetSockOptSs @ 0x14008F7B0 (InetResolveSetSockOptSs.c)
 *     IppInspectInjectRawSend @ 0x14008FC00 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x140091990 (IppInspectInjectTlSend.c)
 *     IpEnumerateAllInterfaces @ 0x140092150 (IpEnumerateAllInterfaces.c)
 *     Ipv6GetAllRouterInformation @ 0x140096100 (Ipv6GetAllRouterInformation.c)
 *     EQoSPolicyFindExactMatch @ 0x1400A74D0 (EQoSPolicyFindExactMatch.c)
 *     TcpipEvaluateTlFilter @ 0x1400A7D50 (TcpipEvaluateTlFilter.c)
 *     InetBeginEnumeratePortPool @ 0x1400CA080 (InetBeginEnumeratePortPool.c)
 *     IppForwardMulticastPackets @ 0x1400CCDF4 (IppForwardMulticastPackets.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D61F4 (IppCommitSetAllInterfaceParameters.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1400D7540 (IppGetNextSubInterfaceOnInterface.c)
 *     IppUpdateAddressTypeAtDpc @ 0x1400D7EFC (IppUpdateAddressTypeAtDpc.c)
 *     IppFindDefaultInterfaceForZone @ 0x1400D8870 (IppFindDefaultInterfaceForZone.c)
 *     IpEnumerateAllNeighbors @ 0x1400DC6F0 (IpEnumerateAllNeighbors.c)
 *     UdpGetAllGlobalParameters @ 0x1400E7570 (UdpGetAllGlobalParameters.c)
 *     TcpInspectListenerRedirect @ 0x1400E7C40 (TcpInspectListenerRedirect.c)
 *     IppGetInterfaceList @ 0x140108014 (IppGetInterfaceList.c)
 *     EQoSPolicyUDPPartialMatch @ 0x14011068C (EQoSPolicyUDPPartialMatch.c)
 *     TcpListenerReceive @ 0x1401362F0 (TcpListenerReceive.c)
 *     TcpEnumerateListeners @ 0x1401382B0 (TcpEnumerateListeners.c)
 *     UdpEnumerateEndpoints @ 0x140138800 (UdpEnumerateEndpoints.c)
 *     EQoSCompareNetPolicyPriority @ 0x14016C89C (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x14016D9B4 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x14016DB64 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x14016F748 (EQoSpReturnUrlPolicy.c)
 *     EQoSUpdateQoSProfile @ 0x140173008 (EQoSUpdateQoSProfile.c)
 *     EQoSpCreateQoSFlow @ 0x140173234 (EQoSpCreateQoSFlow.c)
 *     IppCommitSetAllMfeParameters @ 0x1401843CC (IppCommitSetAllMfeParameters.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191A98 (Icmpv4HandleRouterAdvertisement.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireReadLockAtDpcLevel(volatile signed __int32 *SpinLock)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
