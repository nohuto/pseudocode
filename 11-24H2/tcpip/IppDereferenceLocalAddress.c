/*
 * XREFs of IppDereferenceLocalAddress @ 0x140015660
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppFreePacket @ 0x140006770 (IppFreePacket.c)
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppCompleteIpsReceiveContext @ 0x14000CC30 (IppCompleteIpsReceiveContext.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x14000E620 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     IppCompareAndUpdateNextHop @ 0x140010670 (IppCompareAndUpdateNextHop.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferencePathPrimitive @ 0x140014CB0 (IppDereferencePathPrimitive.c)
 *     IppFindAddressInAddressSet @ 0x140014E30 (IppFindAddressInAddressSet.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IppFindOrCreatePath @ 0x140017D30 (IppFindOrCreatePath.c)
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     IpNlpQueryPathInformation @ 0x140021070 (IpNlpQueryPathInformation.c)
 *     IppFillPathRodUnderLock @ 0x140021210 (IppFillPathRodUnderLock.c)
 *     IppValidatePathUnderLock @ 0x140021B2C (IppValidatePathUnderLock.c)
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     IppRateLimitIcmp @ 0x140021EF0 (IppRateLimitIcmp.c)
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IpNlpDereferenceNextHop @ 0x140026830 (IpNlpDereferenceNextHop.c)
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     IppNotifyAddressChangeAtPassive @ 0x14003C6C0 (IppNotifyAddressChangeAtPassive.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x14004412C (Ipv6pRouterDiscoveryTimeout.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1400442D4 (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x140044768 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140045FA0 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppDadAnnouncementTimeout @ 0x140046640 (IppDadAnnouncementTimeout.c)
 *     IppNeighborSetTimeout @ 0x140046970 (IppNeighborSetTimeout.c)
 *     IppAddressSetTimeout @ 0x140046D60 (IppAddressSetTimeout.c)
 *     IppNeighborSolicitationWorker @ 0x14004ABA0 (IppNeighborSolicitationWorker.c)
 *     IppHandleAddressLifetimeTimeout @ 0x14004BB14 (IppHandleAddressLifetimeTimeout.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14004CB70 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppEnumerateInterfaceAddresses @ 0x14004DC90 (IppEnumerateInterfaceAddresses.c)
 *     IpNlpReferenceLocalAddress @ 0x14004F7D0 (IpNlpReferenceLocalAddress.c)
 *     IppProcessHeaderIncludeHeader @ 0x1400502F0 (IppProcessHeaderIncludeHeader.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x140050920 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindLocalAddress @ 0x140050C60 (IppFindLocalAddress.c)
 *     IppFindAddressInScope @ 0x140050D90 (IppFindAddressInScope.c)
 *     IppFindAddressOnInterface @ 0x140051808 (IppFindAddressOnInterface.c)
 *     IppFindNextHopAndSource @ 0x140051D10 (IppFindNextHopAndSource.c)
 *     IppFindNextHopAtDpcHelper @ 0x140052160 (IppFindNextHopAtDpcHelper.c)
 *     IppForwardPacketsPostInspection @ 0x140052480 (IppForwardPacketsPostInspection.c)
 *     IppFindSourceAtDpcHelper @ 0x140052EA0 (IppFindSourceAtDpcHelper.c)
 *     IppFindBestSourceAddressOnHost @ 0x140053370 (IppFindBestSourceAddressOnHost.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7B4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D34 (WfpAlepAuthorizeReceive.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1400769A0 (WfpAleReauthorizeConnectionFromContext.c)
 *     IppFreeFlatAddressSet @ 0x140077968 (IppFreeFlatAddressSet.c)
 *     IppEvaluateSortInformationEx @ 0x140077EA8 (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x140078268 (IppCleanupRouteListInLookupContext.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x14007A750 (IppFindNextHopAtDpcForForwarding.c)
 *     UdpBindEndpointInspectComplete @ 0x140082AA0 (UdpBindEndpointInspectComplete.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008E900 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetDereferenceLocalAddressAf @ 0x14008EEF0 (InetDereferenceLocalAddressAf.c)
 *     Ipv4SetAllRouteParameters @ 0x140094B20 (Ipv4SetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x140094DBC (IppValidateSetAllRouteParameters.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x140096CFC (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x140097534 (IppGetInterfaceIndexFromSocketOption.c)
 *     Ipv4pAddressInterface @ 0x140097EF0 (Ipv4pAddressInterface.c)
 *     Ipv6pAddressInterface @ 0x140098CA0 (Ipv6pAddressInterface.c)
 *     WfpIpAddressCheckAndAdd @ 0x1400BD6FC (WfpIpAddressCheckAndAdd.c)
 *     WfpAleHandleSendCompletion @ 0x1400C0634 (WfpAleHandleSendCompletion.c)
 *     IppDereferenceAddressPrimitive @ 0x1400CDD10 (IppDereferenceAddressPrimitive.c)
 *     IppCreateCopyPacketForForwarding @ 0x1400D0C4C (IppCreateCopyPacketForForwarding.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1400D11A0 (IppReceivePacketForPromiscuousListener.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D6560 (IppHandleNeighborAdvertisement.c)
 *     IppSetAllLocalAddressParameters @ 0x1400D6FCC (IppSetAllLocalAddressParameters.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1400D7050 (IppCommitSetAllLocalAddressParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400D86A0 (IppValidateSetAllLocalAddressParameters.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1400D89D0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1400D8A94 (IppGetAllLocalAddressParameters.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1400DAAE0 (Ipv6pSendNeighborAdvertisement.c)
 *     IppSendDirect @ 0x1400DAD3C (IppSendDirect.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1400DB104 (IppUpdateAddressTypeUnderLock.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1400DB148 (IppFindAddressOnInterfaceUnderLock.c)
 *     Ipv4pHandleEchoRequest @ 0x1400DB574 (Ipv4pHandleEchoRequest.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400DBBA0 (IpGetAllResolveNeighborParameters.c)
 *     Ipv6pReassemblyTimeout @ 0x1400DC3B0 (Ipv6pReassemblyTimeout.c)
 *     IppCreateLocalTemporaryAddress @ 0x1400DD5FC (IppCreateLocalTemporaryAddress.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DF304 (IppProcessPhysicalInterfaceRequest.c)
 *     IppCleanupPathForReuse @ 0x1400E040C (IppCleanupPathForReuse.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1400E8830 (WfpAlepAuthorizeReceiveCompletion.c)
 *     IppInjectIpsPackets @ 0x1400E93A4 (IppInjectIpsPackets.c)
 *     IppSendError @ 0x1400EDA34 (IppSendError.c)
 *     IppSetNextHopInPathUnderLock @ 0x1400F2388 (IppSetNextHopInPathUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1400F3AD0 (IppCleanupLocalAddress.c)
 *     IpNlpDereferenceLocalAddress @ 0x1400F83C0 (IpNlpDereferenceLocalAddress.c)
 *     IpIpsProviderDereferenceNextHop @ 0x1401084D0 (IpIpsProviderDereferenceNextHop.c)
 *     IppSetWolParametersWorker @ 0x14010BDA0 (IppSetWolParametersWorker.c)
 *     IppAddWolForAddress @ 0x14010BF78 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x14010C830 (IppRemoveWolForAddress.c)
 *     WfpAleTcpEndpointUpdate @ 0x14010F52C (WfpAleTcpEndpointUpdate.c)
 *     IppActiveReferenceWorker @ 0x140110CC0 (IppActiveReferenceWorker.c)
 *     IppPktMonRegisterInterface @ 0x140114918 (IppPktMonRegisterInterface.c)
 *     IppPersistentRoutesWorker @ 0x1401162E0 (IppPersistentRoutesWorker.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14011D440 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x140121380 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1401241C0 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     IppRedirectPath @ 0x1401255BC (IppRedirectPath.c)
 *     IppInterfaceRundown @ 0x1401273FC (IppInterfaceRundown.c)
 *     IppFindInterfaceByAddress @ 0x14012AD44 (IppFindInterfaceByAddress.c)
 *     Ipv4pReassemblyTimeout @ 0x14012C490 (Ipv4pReassemblyTimeout.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x14012F260 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C760 (Ipv6pHandleNeighborSolicitation.c)
 *     WfpAleSetBoundLocalAddress @ 0x14013F724 (WfpAleSetBoundLocalAddress.c)
 *     IppCleanupForwardPathPrimitive @ 0x140140D14 (IppCleanupForwardPathPrimitive.c)
 *     WfpAleFindAndAcquireTcb @ 0x14015FA80 (WfpAleFindAndAcquireTcb.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x140177100 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x140177CD0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x140178844 (IppUpdateWolForAllAddresses.c)
 *     IpInvalidatePathCachedInformation @ 0x140179220 (IpInvalidatePathCachedInformation.c)
 *     IppRefreshForwardPathUnderLock @ 0x140179E8C (IppRefreshForwardPathUnderLock.c)
 *     IpFlcReturnNetworkAddressList @ 0x14017C690 (IpFlcReturnNetworkAddressList.c)
 *     IpGetAllLocalAnycastAddressParameters @ 0x14017C940 (IpGetAllLocalAnycastAddressParameters.c)
 *     IppConfigureIscsiAddress @ 0x14017CCE4 (IppConfigureIscsiAddress.c)
 *     IppDadFailed @ 0x14017CE44 (IppDadFailed.c)
 *     IppHandleWolContextEviction @ 0x14017D444 (IppHandleWolContextEviction.c)
 *     IpIpsProviderFindNextHop @ 0x140181CD0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1401826F0 (IpIpsProviderSendIcmpError.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x140182D24 (IppIpsFindNextHopWithRestrictions.c)
 *     IppCreateClonePacketForForwarding @ 0x140184A50 (IppCreateClonePacketForForwarding.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1401912B8 (Ipv4pProcessOptionsPostForwarding.c)
 *     Ipv4pProcessTimestampOption @ 0x14019141C (Ipv4pProcessTimestampOption.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019193C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191CA8 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140192034 (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140192494 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x140192B44 (Ipv4pRouterDiscoveryTimeout.c)
 *     Ipv4GetAllPathParameters @ 0x140192E50 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x140192FB0 (Ipv4SetAllPathParameters.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193610 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195D78 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRedirectHelper @ 0x140196750 (Ipv6pSendRedirectHelper.c)
 *     Ipv6GetAllPathParameters @ 0x140197690 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401977D0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppTraceAddressDeletedEvent @ 0x14009D558 (IppTraceAddressDeletedEvent.c)
 *     IppCleanupLocalAddress @ 0x1400F3AD0 (IppCleanupLocalAddress.c)
 *     CarFreeCacheAwareReference @ 0x140100D68 (CarFreeCacheAwareReference.c)
 *     IppLeaveGroupAtFl @ 0x140110A20 (IppLeaveGroupAtFl.c)
 *     IppDeleteAdaptiveTableEntry @ 0x140140FF4 (IppDeleteAdaptiveTableEntry.c)
 */

__int64 __fastcall IppDereferenceLocalAddress(__int64 a1)
{
  __int64 v2; // r8
  __int64 result; // rax
  signed __int64 v4; // rdx
  char v5; // al
  volatile signed __int32 *v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // rdi
  KIRQL v9; // r15
  __int64 v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rsi
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // rcx
  ULONG v16; // edx
  __int64 v17; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a1 + 24) == 3 )
  {
    v12 = *(_QWORD *)(a1 + 8);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v12 + 152)) <= 1 )
      __fastfail(0xEu);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v12 + 376), &LockHandle);
    while ( *(_DWORD *)(v12 + 384) )
      ;
    v13 = *(_QWORD *)(a1 + 32);
    v14 = *(_QWORD *)(a1 + 8);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v13
                                      + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
      {
        IppDeleteAdaptiveTableEntry(v14 + 664);
        IppLeaveGroupAtFl(a1);
      }
      IppTraceAddressDeletedEvent(v14, a1);
      IppCleanupLocalAddress((PVOID)a1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return IppDereferenceInterface((PVOID)v12);
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 32);
    result = _InterlockedExchangeAdd64(
               (volatile signed __int64 *)(*(_QWORD *)v2
                                         + (unsigned int)(*(_DWORD *)(v2 + 16)
                                                        * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v2 + 20)))),
               0xFFFFFFFFFFFFFFFEuLL);
    if ( (result & 1) != 0 )
    {
      v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 24), 0xFFFFFFFFFFFFFFFEuLL);
      result = v4 - 2;
      if ( v4 == 2 )
      {
        v5 = *(_BYTE *)(a1 + 60);
        v6 = *(volatile signed __int32 **)(a1 + 8);
        if ( v5 == 69 )
        {
          v15 = *(_QWORD *)(a1 + 192);
          if ( v15 )
            IppDereferenceLocalAddress(v15);
        }
        else if ( v5 == 68 )
        {
          _InterlockedDecrement(v6 + 126);
        }
        v7 = *(_QWORD *)v6;
        v8 = *(_QWORD *)(a1 + 16);
        v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)v6 + 776LL));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 32), 0xFFFFFFFF) == 1 )
        {
          v10 = *(_QWORD *)(v8 + 16);
          if ( *(_QWORD *)(v10 + 8) != v8 + 16 || (v11 = *(_QWORD **)(v8 + 24), *v11 != v8 + 16) )
            __fastfail(3u);
          *v11 = v10;
          *(_QWORD *)(v10 + 8) = v11;
          v16 = 1767978057;
          v17 = *(_QWORD *)(v7 + 40);
          --*(_DWORD *)(v7 + 800);
          if ( *(_WORD *)(v17 + 28) != 2 )
            v16 = 1767978569;
          ExFreePoolWithTag((PVOID)v8, v16);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 776), v9);
        CarFreeCacheAwareReference(*(PVOID *)(a1 + 32));
        ExFreePoolWithTag((PVOID)a1, 0);
        return IppDereferenceInterface((PVOID)v6);
      }
    }
  }
  return result;
}
