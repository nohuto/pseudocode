/*
 * XREFs of CleanupAssignmentPerProcEndpointTable @ 0x140140F94
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x140082050 (InetAcquireWildcardPortUnderLock.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140082E40 (UdpCloseEndpointWorkQueueRoutine.c)
 *     InetReleasePortUnderLock @ 0x140083540 (InetReleasePortUnderLock.c)
 *     SelectPortFromRange @ 0x1400BC9F4 (SelectPortFromRange.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1400BE220 (InetAcquireSpecificPortUnderLock.c)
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
