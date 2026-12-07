/*
 * XREFs of IppDereferenceLocalMulticastAddressUnderLock
 * Callers:
 *     IppCancelMulticastTimer
 *     IppCreateBroadcastAddressForRoute
 *     IppDeleteBroadcastAddressForRoute
 *     IppFindAndDereferenceMulticastGroup
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppJoinGroupAtFl
 *     IppProcessMulticastDiscoveryQuery
 *     IppProcessMulticastDiscoveryReport
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     IppResetAllMulticastGroups
 *     Ipv4pAddressInterface
 *     Ipv6pFindAndReleaseSolicitedNodeGroup
 * Callees:
 *     IppCleanupLocalAddress
 *     IppDeleteAdaptiveTableEntry
 *     IppLeaveGroupAtFl
 *     IppTraceAddressDeletedEvent
 */

void __fastcall IppDereferenceLocalMulticastAddressUnderLock(_QWORD *P)
{
  __int64 v1; // r8
  __int64 v3; // rdi
  _QWORD *v4; // rdx

  v1 = P[4];
  v3 = P[1];
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v1
                                    + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    v4 = P + 9;
    if ( (_QWORD *)*v4 != v4 )
    {
      IppDeleteAdaptiveTableEntry(v3 + 664, v4);
      IppLeaveGroupAtFl((__int64)P);
    }
    IppTraceAddressDeletedEvent(v3, (__int64)P);
    IppCleanupLocalAddress(P);
  }
}
