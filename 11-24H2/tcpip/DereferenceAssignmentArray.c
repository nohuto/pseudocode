/*
 * XREFs of DereferenceAssignmentArray @ 0x1400837B0
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x140082010 (InetAcquireWildcardPortUnderLock.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140082E00 (UdpCloseEndpointWorkQueueRoutine.c)
 *     InetReleasePortUnderLock @ 0x140083500 (InetReleasePortUnderLock.c)
 *     InetReleaseWeakReferencePort @ 0x140084C30 (InetReleaseWeakReferencePort.c)
 *     SelectPortFromRange @ 0x1400BC634 (SelectPortFromRange.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1400BDE60 (InetAcquireSpecificPortUnderLock.c)
 *     TcpEnumerateBoundEndpoints @ 0x1401483CC (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14014868C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14014927C (TcpEnumerateListeners_scrap.c)
 *     UdpEnumerateEndpoints_scrap @ 0x140156568 (UdpEnumerateEndpoints_scrap.c)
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
