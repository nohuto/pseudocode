/*
 * XREFs of _IppDereferencePath @ 0x140025A90
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x140020800 (IppAddOrRemoveBandwidthListeners.c)
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x14003DA24 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     IppCreateMulticastSessionState @ 0x140049064 (IppCreateMulticastSessionState.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x14004A020 (IppParseAncillaryDataForSourceAndInterface.c)
 *     Ipv4pUpdatePathMtu @ 0x140060878 (Ipv4pUpdatePathMtu.c)
 *     IppGarbageCollectPaths @ 0x14009C0DC (IppGarbageCollectPaths.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400CEAF8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1400CF8B4 (Ipv4SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400D81F8 (Icmpv6pHandleEchoRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1400D8494 (Ipv4pHandleEchoRequest.c)
 *     IppSendRedirect @ 0x1400D8E6C (IppSendRedirect.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DC224 (IppProcessPhysicalInterfaceRequest.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1400E3CF0 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1400EB4D0 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppSendError @ 0x1400ED934 (IppSendError.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1400F61B0 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotificationWorker @ 0x14011D580 (IppUpdatePathNotificationWorker.c)
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 *     IppPrunePathSetUnderLock @ 0x14013DFEC (IppPrunePathSetUnderLock.c)
 *     IppDetermineLinkLocalScopeId @ 0x14013FD78 (IppDetermineLinkLocalScopeId.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x140177AC0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IpInvalidatePathCachedInformation @ 0x140179010 (IpInvalidatePathCachedInformation.c)
 *     IppFlushPaths @ 0x140179784 (IppFlushPaths.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401913E0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019172C (Ipv4pHandleTimestampRequest.c)
 *     Ipv4GetAllPathParameters @ 0x140192C40 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x140192DA0 (Ipv4SetAllPathParameters.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193400 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6GetAllPathParameters @ 0x140197480 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401975C0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1401978B8 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     IppDereferencePathPrimitive @ 0x140014CB0 (IppDereferencePathPrimitive.c)
 */

void __fastcall IppDereferencePath(__int64 a1)
{
  *(_DWORD *)(a1 + 104) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppDereferencePathPrimitive((unsigned __int16 *)a1);
}
