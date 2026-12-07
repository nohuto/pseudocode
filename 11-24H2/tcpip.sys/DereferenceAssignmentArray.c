/*
 * XREFs of DereferenceAssignmentArray
 * Callers:
 *     InetAcquireSpecificPortUnderLock
 *     InetAcquireWildcardPortUnderLock
 *     InetReleasePortUnderLock
 *     InetReleaseWeakReferencePort
 *     SelectPortFromRange
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateBoundEndpoints_scrap
 *     TcpEnumerateListeners_scrap
 *     UdpCloseEndpointWorkQueueRoutine
 *     UdpEnumerateEndpoints_scrap
 * Callees:
 *     <none>
 */

void __fastcall DereferenceAssignmentArray(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 20), 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
