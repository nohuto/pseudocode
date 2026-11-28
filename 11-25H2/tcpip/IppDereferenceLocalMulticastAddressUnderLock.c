/*
 * XREFs of IppDereferenceLocalMulticastAddressUnderLock @ 0x140047620
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140046040 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140049848 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     Ipv4pAddressInterface @ 0x1400982B0 (Ipv4pAddressInterface.c)
 *     IppCreateBroadcastAddressForRoute @ 0x14009896C (IppCreateBroadcastAddressForRoute.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1400997E0 (IppFindAndDereferenceMulticastGroup.c)
 *     IppResetAllMulticastGroups @ 0x14009BE64 (IppResetAllMulticastGroups.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1400D240C (IppProcessMulticastDiscoveryReport.c)
 *     IppCancelMulticastTimer @ 0x1400D2610 (IppCancelMulticastTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400D2638 (IppProcessMulticastDiscoveryQuery.c)
 *     IppJoinGroupAtFl @ 0x140110D24 (IppJoinGroupAtFl.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x14011B7F4 (IppDeleteBroadcastAddressForRoute.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x140122AB0 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 * Callees:
 *     IppTraceAddressDeletedEvent @ 0x14009D918 (IppTraceAddressDeletedEvent.c)
 *     IppCleanupLocalAddress @ 0x1400F3AF0 (IppCleanupLocalAddress.c)
 *     IppLeaveGroupAtFl @ 0x140110CC0 (IppLeaveGroupAtFl.c)
 *     IppDeleteAdaptiveTableEntry @ 0x140141184 (IppDeleteAdaptiveTableEntry.c)
 */

__int64 __fastcall IppDereferenceLocalMulticastAddressUnderLock(_QWORD *P)
{
  __int64 v1; // r8
  __int64 v3; // rdi
  __int64 result; // rax
  signed __int64 v5; // rdx

  v1 = P[4];
  v3 = P[1];
  result = _InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)v1
                                       + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
             0xFFFFFFFFFFFFFFFEuLL);
  if ( (result & 1) != 0 )
  {
    v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL);
    result = v5 - 2;
    if ( v5 == 2 )
    {
      if ( (_QWORD *)P[9] != P + 9 )
      {
        IppDeleteAdaptiveTableEntry(v3 + 664);
        IppLeaveGroupAtFl(P);
      }
      IppTraceAddressDeletedEvent(v3, P);
      return IppCleanupLocalAddress(P);
    }
  }
  return result;
}
