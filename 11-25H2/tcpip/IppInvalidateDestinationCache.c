/*
 * XREFs of IppInvalidateDestinationCache @ 0x1400D50E8
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140049848 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppHandleAddressLifetimeTimeout @ 0x14004BBB4 (IppHandleAddressLifetimeTimeout.c)
 *     IppCommitSetAllRouteParameters @ 0x140095738 (IppCommitSetAllRouteParameters.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1400970BC (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppDadComplete @ 0x1400974F4 (IppDadComplete.c)
 *     IppMorphNeighborAtDpc @ 0x140098AD0 (IppMorphNeighborAtDpc.c)
 *     IppResetNeighborsUnderNSLock @ 0x140099BF0 (IppResetNeighborsUnderNSLock.c)
 *     IppGarbageCollectRoutes @ 0x14009C354 (IppGarbageCollectRoutes.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x14009CEA0 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x14009D428 (Ipv6pResetAutoConfiguredRoutes.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D7AC (IppRemoveLocalAddressUnderLock.c)
 *     IpNlpConfirmForwardReachability @ 0x1400AB4A0 (IpNlpConfirmForwardReachability.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D3480 (IppHandleNeighborAdvertisement.c)
 *     IppUpdateNeighbor @ 0x1400D38F8 (IppUpdateNeighbor.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1400D3F70 (IppCommitSetAllLocalAddressParameters.c)
 *     IppUpdateNeighborReachability @ 0x1400D4410 (IppUpdateNeighborReachability.c)
 *     IppRecomputeMetric @ 0x1400D4FD0 (IppRecomputeMetric.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1400D52BC (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D61F4 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateInterface @ 0x140103AD8 (IppUpdateInterface.c)
 *     IppUpdateZoneIndices @ 0x140108C78 (IppUpdateZoneIndices.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x140110260 (IppDeleteNeighborsUnderNSLock.c)
 *     IppSetAllNeighborParametersHelper @ 0x1401208C8 (IppSetAllNeighborParametersHelper.c)
 *     IppStartForwarding @ 0x14012F300 (IppStartForwarding.c)
 *     IpNlpSuspectPathReachability @ 0x14013DBD0 (IpNlpSuspectPathReachability.c)
 *     IppStopForwarding @ 0x140178448 (IppStopForwarding.c)
 *     IppDadFailed @ 0x14017CC34 (IppDadFailed.c)
 *     IpNlpInvalidateRoutingEpoch @ 0x14017E380 (IpNlpInvalidateRoutingEpoch.c)
 *     IppRouteTimeout @ 0x140180B68 (IppRouteTimeout.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 *     McTemplateK0qqd_EtwWriteTransfer @ 0x140122418 (McTemplateK0qqd_EtwWriteTransfer.c)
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
  if ( (byte_1402338AF & 1) != 0 )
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
