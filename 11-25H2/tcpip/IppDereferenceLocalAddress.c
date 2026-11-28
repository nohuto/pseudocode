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
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x140046040 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppDadAnnouncementTimeout @ 0x1400466E0 (IppDadAnnouncementTimeout.c)
 *     IppNeighborSetTimeout @ 0x140046A10 (IppNeighborSetTimeout.c)
 *     IppAddressSetTimeout @ 0x140046E00 (IppAddressSetTimeout.c)
 *     IppNeighborSolicitationWorker @ 0x14004AC40 (IppNeighborSolicitationWorker.c)
 *     IppHandleAddressLifetimeTimeout @ 0x14004BBB4 (IppHandleAddressLifetimeTimeout.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14004CC10 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppEnumerateInterfaceAddresses @ 0x14004DD30 (IppEnumerateInterfaceAddresses.c)
 *     IpNlpReferenceLocalAddress @ 0x14004F870 (IpNlpReferenceLocalAddress.c)
 *     IppProcessHeaderIncludeHeader @ 0x140050390 (IppProcessHeaderIncludeHeader.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1400509C0 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindLocalAddress @ 0x140050D00 (IppFindLocalAddress.c)
 *     IppFindAddressInScope @ 0x140050E30 (IppFindAddressInScope.c)
 *     IppFindAddressOnInterface @ 0x140051898 (IppFindAddressOnInterface.c)
 *     IppFindNextHopAndSource @ 0x140051D90 (IppFindNextHopAndSource.c)
 *     IppFindNextHopAtDpcHelper @ 0x1400521E0 (IppFindNextHopAtDpcHelper.c)
 *     IppForwardPacketsPostInspection @ 0x140052500 (IppForwardPacketsPostInspection.c)
 *     IppFindSourceAtDpcHelper @ 0x140052F20 (IppFindSourceAtDpcHelper.c)
 *     IppFindBestSourceAddressOnHost @ 0x1400533F0 (IppFindBestSourceAddressOnHost.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7F4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D74 (WfpAlepAuthorizeReceive.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1400769E0 (WfpAleReauthorizeConnectionFromContext.c)
 *     IppFreeFlatAddressSet @ 0x1400779A8 (IppFreeFlatAddressSet.c)
 *     IppEvaluateSortInformationEx @ 0x140077EE8 (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x1400782A8 (IppCleanupRouteListInLookupContext.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x14007A790 (IppFindNextHopAtDpcForForwarding.c)
 *     UdpBindEndpointInspectComplete @ 0x140082AE0 (UdpBindEndpointInspectComplete.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008ECC0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetDereferenceLocalAddressAf @ 0x14008F2B0 (InetDereferenceLocalAddressAf.c)
 *     Ipv4SetAllRouteParameters @ 0x140094EE0 (Ipv4SetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x14009517C (IppValidateSetAllRouteParameters.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1400970BC (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1400978F4 (IppGetInterfaceIndexFromSocketOption.c)
 *     Ipv4pAddressInterface @ 0x1400982B0 (Ipv4pAddressInterface.c)
 *     Ipv6pAddressInterface @ 0x140099060 (Ipv6pAddressInterface.c)
 *     WfpIpAddressCheckAndAdd @ 0x1400BDABC (WfpIpAddressCheckAndAdd.c)
 *     WfpAleHandleSendCompletion @ 0x1400C09F4 (WfpAleHandleSendCompletion.c)
 *     IppDereferenceAddressPrimitive @ 0x1400C9F60 (IppDereferenceAddressPrimitive.c)
 *     IppCreateCopyPacketForForwarding @ 0x1400CDB6C (IppCreateCopyPacketForForwarding.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1400CE0C0 (IppReceivePacketForPromiscuousListener.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D3480 (IppHandleNeighborAdvertisement.c)
 *     IppSetAllLocalAddressParameters @ 0x1400D3EEC (IppSetAllLocalAddressParameters.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1400D3F70 (IppCommitSetAllLocalAddressParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400D55C0 (IppValidateSetAllLocalAddressParameters.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1400D58F0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1400D59B4 (IppGetAllLocalAddressParameters.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1400D7A00 (Ipv6pSendNeighborAdvertisement.c)
 *     IppSendDirect @ 0x1400D7C5C (IppSendDirect.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1400D8024 (IppUpdateAddressTypeUnderLock.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1400D8068 (IppFindAddressOnInterfaceUnderLock.c)
 *     Ipv4pHandleEchoRequest @ 0x1400D8494 (Ipv4pHandleEchoRequest.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400D8AC0 (IpGetAllResolveNeighborParameters.c)
 *     Ipv6pReassemblyTimeout @ 0x1400D92D0 (Ipv6pReassemblyTimeout.c)
 *     IppCreateLocalTemporaryAddress @ 0x1400DA51C (IppCreateLocalTemporaryAddress.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DC224 (IppProcessPhysicalInterfaceRequest.c)
 *     IppCleanupPathForReuse @ 0x1400DD32C (IppCleanupPathForReuse.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1400E84E0 (WfpAlepAuthorizeReceiveCompletion.c)
 *     IppInjectIpsPackets @ 0x1400E90E4 (IppInjectIpsPackets.c)
 *     IppSendError @ 0x1400ED934 (IppSendError.c)
 *     IppSetNextHopInPathUnderLock @ 0x1400F2288 (IppSetNextHopInPathUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1400F3AF0 (IppCleanupLocalAddress.c)
 *     IpNlpDereferenceLocalAddress @ 0x1400F8660 (IpNlpDereferenceLocalAddress.c)
 *     IpIpsProviderDereferenceNextHop @ 0x140108770 (IpIpsProviderDereferenceNextHop.c)
 *     IppSetWolParametersWorker @ 0x14010C040 (IppSetWolParametersWorker.c)
 *     IppAddWolForAddress @ 0x14010C218 (IppAddWolForAddress.c)
 *     IppRemoveWolForAddress @ 0x14010CAD0 (IppRemoveWolForAddress.c)
 *     WfpAleTcpEndpointUpdate @ 0x14010F7CC (WfpAleTcpEndpointUpdate.c)
 *     IppActiveReferenceWorker @ 0x140110F60 (IppActiveReferenceWorker.c)
 *     IppPktMonRegisterInterface @ 0x140114BB8 (IppPktMonRegisterInterface.c)
 *     IppPersistentRoutesWorker @ 0x140116580 (IppPersistentRoutesWorker.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14011D6E0 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x140121620 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x140124460 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 *     IppInterfaceRundown @ 0x14012769C (IppInterfaceRundown.c)
 *     IppFindInterfaceByAddress @ 0x14012AFE4 (IppFindInterfaceByAddress.c)
 *     Ipv4pReassemblyTimeout @ 0x14012C730 (Ipv4pReassemblyTimeout.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x14012F500 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x14013C8F0 (Ipv6pHandleNeighborSolicitation.c)
 *     WfpAleSetBoundLocalAddress @ 0x14013F8B4 (WfpAleSetBoundLocalAddress.c)
 *     IppCleanupForwardPathPrimitive @ 0x140140EA4 (IppCleanupForwardPathPrimitive.c)
 *     WfpAleFindAndAcquireTcb @ 0x14015F860 (WfpAleFindAndAcquireTcb.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x140176EF0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x140177AC0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x140178634 (IppUpdateWolForAllAddresses.c)
 *     IpInvalidatePathCachedInformation @ 0x140179010 (IpInvalidatePathCachedInformation.c)
 *     IppRefreshForwardPathUnderLock @ 0x140179C7C (IppRefreshForwardPathUnderLock.c)
 *     IpFlcReturnNetworkAddressList @ 0x14017C480 (IpFlcReturnNetworkAddressList.c)
 *     IpGetAllLocalAnycastAddressParameters @ 0x14017C730 (IpGetAllLocalAnycastAddressParameters.c)
 *     IppConfigureIscsiAddress @ 0x14017CAD4 (IppConfigureIscsiAddress.c)
 *     IppDadFailed @ 0x14017CC34 (IppDadFailed.c)
 *     IppHandleWolContextEviction @ 0x14017D234 (IppHandleWolContextEviction.c)
 *     IpIpsProviderFindNextHop @ 0x140181AC0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1401824E0 (IpIpsProviderSendIcmpError.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x140182B14 (IppIpsFindNextHopWithRestrictions.c)
 *     IppCreateClonePacketForForwarding @ 0x140184840 (IppCreateClonePacketForForwarding.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1401910A8 (Ipv4pProcessOptionsPostForwarding.c)
 *     Ipv4pProcessTimestampOption @ 0x14019120C (Ipv4pProcessTimestampOption.c)
 *     Ipv4pHandleTimestampRequest @ 0x14019172C (Ipv4pHandleTimestampRequest.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x140191A98 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x140191E24 (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140192284 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x140192934 (Ipv4pRouterDiscoveryTimeout.c)
 *     Ipv4GetAllPathParameters @ 0x140192C40 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x140192DA0 (Ipv4SetAllPathParameters.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193400 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195B68 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRedirectHelper @ 0x140196540 (Ipv6pSendRedirectHelper.c)
 *     Ipv6GetAllPathParameters @ 0x140197480 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401975C0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppTraceAddressDeletedEvent @ 0x14009D918 (IppTraceAddressDeletedEvent.c)
 *     IppCleanupLocalAddress @ 0x1400F3AF0 (IppCleanupLocalAddress.c)
 *     CarFreeCacheAwareReference @ 0x140101008 (CarFreeCacheAwareReference.c)
 *     IppLeaveGroupAtFl @ 0x140110CC0 (IppLeaveGroupAtFl.c)
 *     IppDeleteAdaptiveTableEntry @ 0x140141184 (IppDeleteAdaptiveTableEntry.c)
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
