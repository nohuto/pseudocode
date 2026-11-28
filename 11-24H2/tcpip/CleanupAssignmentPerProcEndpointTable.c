/*
 * XREFs of CleanupAssignmentPerProcEndpointTable @ 0x140140E04
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x140082010 (InetAcquireWildcardPortUnderLock.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140082E00 (UdpCloseEndpointWorkQueueRoutine.c)
 *     InetReleasePortUnderLock @ 0x140083500 (InetReleasePortUnderLock.c)
 *     SelectPortFromRange @ 0x1400BC634 (SelectPortFromRange.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1400BDE60 (InetAcquireSpecificPortUnderLock.c)
 * Callees:
 *     <none>
 */

void __fastcall CleanupAssignmentPerProcEndpointTable(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v2; // rcx

  if ( (*(_DWORD *)a1 & 2) != 0 )
  {
    *(_DWORD *)a1 &= ~2u;
    v2 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 24);
    if ( v2 )
    {
      RtlDeleteHashTable(v2);
      *(_QWORD *)(a1 + 24) = 0LL;
    }
  }
}
