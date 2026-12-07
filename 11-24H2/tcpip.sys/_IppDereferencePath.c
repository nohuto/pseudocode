/*
 * XREFs of _IppDereferencePath
 * Callers:
 *     Icmpv6pHandleEchoRequest
 *     IpInvalidatePathCachedInformation
 *     IppAddOrRemoveBandwidthListeners
 *     IppClearForwardInjectionParametersAtDpc
 *     IppCreateMulticastSessionState
 *     IppDequeueForwardInjectedPacketsAtDpc
 *     IppDetermineLinkLocalScopeId
 *     IppDiscoverPhysicalInterfaceRequestComplete
 *     IppDispatchSendPacketHelper
 *     IppFlushPaths
 *     IppGarbageCollectPaths
 *     IppGetAllBestRouteParameters
 *     IppInspectQueryRealNextHopInterfaceWorker
 *     IppJoinPath
 *     IppParseAncillaryDataForSourceAndInterface
 *     IppProcessPhysicalInterfaceRequest
 *     IppPrunePathSetUnderLock
 *     IppRedirectPath
 *     IppRemoveBandwidthListenerUnderLock
 *     IppSendError
 *     IppSendRedirect
 *     IppUpdatePathNotificationWorker
 *     Ipv4GetAllPathParameters
 *     Ipv4pHandleAddressMaskRequest
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pReceiveRoutingHeader
 *     Ipv4pUpdatePathMtu
 *     Ipv4SetAllPathParameters
 *     Ipv4SetEchoRequestCreate
 *     Ipv6GetAllPathParameters
 *     Ipv6pUpdatePathMtu
 *     Ipv6SetAllPathParameters
 *     Ipv6SetEchoRequestCreate
 *     UdpSendMessagesOnPath
 * Callees:
 *     IppDereferencePathPrimitive
 */

void __fastcall IppDereferencePath(__int64 a1)
{
  *(_DWORD *)(a1 + 104) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  IppDereferencePathPrimitive((unsigned __int16 *)a1);
}
