/*
 * XREFs of IppDereferenceLocalMulticastAddressUnderLock @ 0x140047580
 * Callers:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140045FA0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1400497A8 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     Ipv4pAddressInterface @ 0x140097EF0 (Ipv4pAddressInterface.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1400985AC (IppCreateBroadcastAddressForRoute.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x140099420 (IppFindAndDereferenceMulticastGroup.c)
 *     IppResetAllMulticastGroups @ 0x14009BAA4 (IppResetAllMulticastGroups.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1400D54EC (IppProcessMulticastDiscoveryReport.c)
 *     IppCancelMulticastTimer @ 0x1400D56F0 (IppCancelMulticastTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400D5718 (IppProcessMulticastDiscoveryQuery.c)
 *     IppJoinGroupAtFl @ 0x140110A84 (IppJoinGroupAtFl.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x14011B554 (IppDeleteBroadcastAddressForRoute.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x140122810 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 * Callees:
 *     IppTraceAddressDeletedEvent @ 0x14009D558 (IppTraceAddressDeletedEvent.c)
 *     IppCleanupLocalAddress @ 0x1400F3AD0 (IppCleanupLocalAddress.c)
 *     IppLeaveGroupAtFl @ 0x140110A20 (IppLeaveGroupAtFl.c)
 *     IppDeleteAdaptiveTableEntry @ 0x140140FF4 (IppDeleteAdaptiveTableEntry.c)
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
