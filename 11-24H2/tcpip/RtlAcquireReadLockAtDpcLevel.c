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
 *     IppCompartmentSetTimeout @ 0x140045340 (IppCompartmentSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x140045B00 (Ipv6pInterfaceSetTimeout.c)
 *     Ipv4pInterfaceSetTimeout @ 0x140045CF0 (Ipv4pInterfaceSetTimeout.c)
 *     IppNeighborSetTimeout @ 0x140046970 (IppNeighborSetTimeout.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x14004B7EC (EQoSGetQoSProfileFlowHandle.c)
 *     IppEnumerateInterfaceAddresses @ 0x14004DC90 (IppEnumerateInterfaceAddresses.c)
 *     IppGetNextInterface @ 0x14004E250 (IppGetNextInterface.c)
 *     InetInspectQueryQoSFlowHandle @ 0x14004E950 (InetInspectQueryQoSFlowHandle.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x14004F18C (IppNotifyInterfaceChangeToNlClients.c)
 *     IppFindSourceAtDpcHelper @ 0x140052EA0 (IppFindSourceAtDpcHelper.c)
 *     UdpReceiveControlMessages @ 0x14005FFD0 (UdpReceiveControlMessages.c)
 *     UdpDeliverDatagrams @ 0x140066848 (UdpDeliverDatagrams.c)
 *     RawDeliverDatagrams @ 0x140068980 (RawDeliverDatagrams.c)
 *     UdpPortPoolReferenceFunction @ 0x14007EC10 (UdpPortPoolReferenceFunction.c)
 *     UdpIoControlEndpoint @ 0x14007EF40 (UdpIoControlEndpoint.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x14007FBD0 (IpNlpFilterIndicationBySessionInformation.c)
 *     TcpSetSockOptEndpoint @ 0x14008CE70 (TcpSetSockOptEndpoint.c)
 *     InetResolveSetSockOptSs @ 0x14008F3F0 (InetResolveSetSockOptSs.c)
 *     IppInspectInjectRawSend @ 0x14008F840 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1400915D0 (IppInspectInjectTlSend.c)
 *     IpEnumerateAllInterfaces @ 0x140091D90 (IpEnumerateAllInterfaces.c)
 *     Ipv6GetAllRouterInformation @ 0x140095D40 (Ipv6GetAllRouterInformation.c)
 *     EQoSPolicyFindExactMatch @ 0x1400A7110 (EQoSPolicyFindExactMatch.c)
 *     TcpipEvaluateTlFilter @ 0x1400A7990 (TcpipEvaluateTlFilter.c)
 *     InetBeginEnumeratePortPool @ 0x1400CDE30 (InetBeginEnumeratePortPool.c)
 *     IppForwardMulticastPackets @ 0x1400CFED4 (IppForwardMulticastPackets.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D92D4 (IppCommitSetAllInterfaceParameters.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1400DA620 (IppGetNextSubInterfaceOnInterface.c)
 *     IppUpdateAddressTypeAtDpc @ 0x1400DAFDC (IppUpdateAddressTypeAtDpc.c)
 *     IppFindDefaultInterfaceForZone @ 0x1400DB950 (IppFindDefaultInterfaceForZone.c)
 *     IpEnumerateAllNeighbors @ 0x1400DF7D0 (IpEnumerateAllNeighbors.c)
 *     UdpGetAllGlobalParameters @ 0x1400E78C0 (UdpGetAllGlobalParameters.c)
 *     TcpInspectListenerRedirect @ 0x1400E7F90 (TcpInspectListenerRedirect.c)
 *     IppGetInterfaceList @ 0x140107D74 (IppGetInterfaceList.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1401103EC (EQoSPolicyUDPPartialMatch.c)
 *     TcpListenerReceive @ 0x140136160 (TcpListenerReceive.c)
 *     TcpEnumerateListeners @ 0x140138120 (TcpEnumerateListeners.c)
 *     UdpEnumerateEndpoints @ 0x140138670 (UdpEnumerateEndpoints.c)
 *     EQoSCompareNetPolicyPriority @ 0x14016CAAC (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x14016DBC4 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x14016DD74 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x14016F958 (EQoSpReturnUrlPolicy.c)
 *     EQoSUpdateQoSProfile @ 0x140173218 (EQoSUpdateQoSProfile.c)
 *     EQoSpCreateQoSFlow @ 0x140173444 (EQoSpCreateQoSFlow.c)
 *     IppCommitSetAllMfeParameters @ 0x1401845DC (IppCommitSetAllMfeParameters.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191CA8 (Icmpv4HandleRouterAdvertisement.c)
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
