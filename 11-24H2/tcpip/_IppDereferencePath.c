/*
 * XREFs of _IppDereferencePath @ 0x140025A90
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x140020800 (IppAddOrRemoveBandwidthListeners.c)
 *     UdpSendMessagesOnPath @ 0x140024B00 (UdpSendMessagesOnPath.c)
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x14003DA24 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     IppCreateMulticastSessionState @ 0x140048FC4 (IppCreateMulticastSessionState.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x140049F80 (IppParseAncillaryDataForSourceAndInterface.c)
 *     Ipv4pUpdatePathMtu @ 0x1400607F8 (Ipv4pUpdatePathMtu.c)
 *     IppGarbageCollectPaths @ 0x14009BD1C (IppGarbageCollectPaths.c)
 *     Ipv6SetEchoRequestCreate @ 0x1400D1BD8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1400D2994 (Ipv4SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1400DB2D8 (Icmpv6pHandleEchoRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1400DB574 (Ipv4pHandleEchoRequest.c)
 *     IppSendRedirect @ 0x1400DBF4C (IppSendRedirect.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DF304 (IppProcessPhysicalInterfaceRequest.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1400E4400 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1400EB5D0 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppSendError @ 0x1400EDA34 (IppSendError.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1400F5F10 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotificationWorker @ 0x14011D2E0 (IppUpdatePathNotificationWorker.c)
 *     IppRedirectPath @ 0x1401255BC (IppRedirectPath.c)
 *     IppPrunePathSetUnderLock @ 0x14013DE5C (IppPrunePathSetUnderLock.c)
 *     IppDetermineLinkLocalScopeId @ 0x14013FBE8 (IppDetermineLinkLocalScopeId.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x140177CD0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IpInvalidatePathCachedInformation @ 0x140179220 (IpInvalidatePathCachedInformation.c)
 *     IppFlushPaths @ 0x140179994 (IppFlushPaths.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1401915F0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019193C (Ipv4pHandleTimestampRequest.c)
 *     Ipv4GetAllPathParameters @ 0x140192E50 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x140192FB0 (Ipv4SetAllPathParameters.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193610 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6GetAllPathParameters @ 0x140197690 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401977D0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x140197AC8 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     IppDereferencePathPrimitive @ 0x140014CB0 (IppDereferencePathPrimitive.c)
 */

void __fastcall IppDereferencePath(__int64 a1)
{
  *(_DWORD *)(a1 + 104) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppDereferencePathPrimitive((unsigned __int16 *)a1);
}
