/*
 * XREFs of IppInvalidateDestinationCache @ 0x1400D81C8
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1400497A8 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppHandleAddressLifetimeTimeout @ 0x14004BB14 (IppHandleAddressLifetimeTimeout.c)
 *     IppCommitSetAllRouteParameters @ 0x140095378 (IppCommitSetAllRouteParameters.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x140096CFC (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppDadComplete @ 0x140097134 (IppDadComplete.c)
 *     IppMorphNeighborAtDpc @ 0x140098710 (IppMorphNeighborAtDpc.c)
 *     IppResetNeighborsUnderNSLock @ 0x140099830 (IppResetNeighborsUnderNSLock.c)
 *     IppGarbageCollectRoutes @ 0x14009BF94 (IppGarbageCollectRoutes.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x14009CAE0 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x14009D068 (Ipv6pResetAutoConfiguredRoutes.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D3EC (IppRemoveLocalAddressUnderLock.c)
 *     IpNlpConfirmForwardReachability @ 0x1400AB0E0 (IpNlpConfirmForwardReachability.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D6560 (IppHandleNeighborAdvertisement.c)
 *     IppUpdateNeighbor @ 0x1400D69D8 (IppUpdateNeighbor.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1400D7050 (IppCommitSetAllLocalAddressParameters.c)
 *     IppUpdateNeighborReachability @ 0x1400D74F0 (IppUpdateNeighborReachability.c)
 *     IppRecomputeMetric @ 0x1400D80B0 (IppRecomputeMetric.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1400D839C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D92D4 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateInterface @ 0x140103838 (IppUpdateInterface.c)
 *     IppUpdateZoneIndices @ 0x1401089D8 (IppUpdateZoneIndices.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x14010FFC0 (IppDeleteNeighborsUnderNSLock.c)
 *     IppSetAllNeighborParametersHelper @ 0x140120628 (IppSetAllNeighborParametersHelper.c)
 *     IppStartForwarding @ 0x14012F060 (IppStartForwarding.c)
 *     IpNlpSuspectPathReachability @ 0x14013DA40 (IpNlpSuspectPathReachability.c)
 *     IppStopForwarding @ 0x140178658 (IppStopForwarding.c)
 *     IppDadFailed @ 0x14017CE44 (IppDadFailed.c)
 *     IpNlpInvalidateRoutingEpoch @ 0x14017E590 (IpNlpInvalidateRoutingEpoch.c)
 *     IppRouteTimeout @ 0x140180D78 (IppRouteTimeout.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x140047D24 (IppTimerUpdateNextExpirationTick.c)
 *     McTemplateK0qqd_EtwWriteTransfer @ 0x140122178 (McTemplateK0qqd_EtwWriteTransfer.c)
 */

void __fastcall IppInvalidateDestinationCache(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // edi
  __int64 v5; // rsi
  signed __int32 v6; // edx
  unsigned __int64 v7; // rcx

  v3 = 1;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 19528LL);
  v6 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  if ( (byte_1402339CF & 1) != 0 )
    McTemplateK0qqd_EtwWriteTransfer(
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 28LL),
      v6,
      a3,
      *(_DWORD *)a1,
      *(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL),
      v6);
  if ( *(_BYTE *)(v5 + 54) )
  {
    v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( (unsigned int)v7 > *(_DWORD *)(a1 + 144) )
    {
      *(_DWORD *)(a1 + 144) = v7;
      if ( (_DWORD)v7 != -1 )
        v3 = v7 + 1;
      IppTimerUpdateNextExpirationTick(v7, v3);
    }
  }
}
