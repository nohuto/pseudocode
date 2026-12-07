/*
 * XREFs of IppDereferenceLocalAddress
 * Callers:
 *     Icmpv4HandleRouterAdvertisement
 *     Icmpv4HandleRouterSolicitation
 *     Icmpv4SendRouterAdvertisementOnSubInterface
 *     InetDereferenceLocalAddressAf
 *     InetDereferenceNextHopAf
 *     IpFlcReceivePreValidatedPackets
 *     IpFlcReturnNetworkAddressList
 *     IpGetAllLocalAnycastAddressParameters
 *     IpGetAllLocalUnicastAddressParameters
 *     IpGetAllResolveNeighborParameters
 *     IpInvalidatePathCachedInformation
 *     IpIpsProviderDereferenceNextHop
 *     IpIpsProviderFindNextHop
 *     IpIpsProviderSendIcmpError
 *     IpNlpDereferenceLocalAddress
 *     IpNlpDereferenceNextHop
 *     IpNlpQueryPathInformation
 *     IpNlpReferenceLocalAddress
 *     IppActiveReferenceWorker
 *     IppAddressSetTimeout
 *     IppAddWolForAddress
 *     IppCleanupForwardPathPrimitive
 *     IppCleanupLocalAddress
 *     IppCleanupPathForReuse
 *     IppCleanupRouteListInLookupContext
 *     IppCommitSetAllLocalAddressParameters
 *     IppCompareAndUpdateNextHop
 *     IppCompleteIpsReceiveContext
 *     IppConfigureIscsiAddress
 *     IppCreateClonePacketForForwarding
 *     IppCreateCopyPacketForForwarding
 *     IppCreateLocalTemporaryAddress
 *     IppDadAnnouncementTimeout
 *     IppDadFailed
 *     IppDereferenceAddressPrimitive
 *     IppDereferenceLocalAddress
 *     IppDereferencePathPrimitive
 *     IppDereferenceRoute
 *     IppDispatchSendPacketHelper
 *     IppEnumerateInterfaceAddresses
 *     IppEvaluateSortInformation
 *     IppEvaluateSortInformationEx
 *     IppFillPathRodUnderLock
 *     IppFindAddressInAddressSet
 *     IppFindAddressInScope
 *     IppFindAddressOnInterface
 *     IppFindAddressOnInterfaceUnderLock
 *     IppFindBestSourceAddressOnHost
 *     IppFindInterfaceByAddress
 *     IppFindLocalAddress
 *     IppFindNextHopAndSource
 *     IppFindNextHopAtDpc
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopAtDpcHelper
 *     IppFindOrCreatePath
 *     IppFindOrSpoofLocalAddressForRawSend
 *     IppFindSourceAtDpcHelper
 *     IppForwardPacketsPostInspection
 *     IppFragmentPackets
 *     IppFreeFlatAddressSet
 *     IppFreePacket
 *     IppGetAllBestRouteParameters
 *     IppGetAllLocalAddressParameters
 *     IppGetInterfaceIndexFromSocketOption
 *     IppHandleAddressLifetimeTimeout
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppHandleWolContextEviction
 *     IppInjectIpsPackets
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppInspectQueryRealNextHopInterfaceWorker
 *     IppInterfaceRundown
 *     IppIpsFindNextHopWithRestrictions
 *     IppJoinPath
 *     IppNeighborSetTimeout
 *     IppNeighborSolicitationWorker
 *     IppNotifyAddressChangeAtPassive
 *     IppPersistentRoutesWorker
 *     IppPktMonRegisterInterface
 *     IppProcessHeaderIncludeHeader
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     IppProcessPhysicalInterfaceRequest
 *     IppRateLimitIcmp
 *     IppReceivePacketForPromiscuousListener
 *     IppRedirectPath
 *     IppRefreshForwardPathUnderLock
 *     IppRemoveLocalEphemeralAddressUnderLock
 *     IppRemoveWolForAddress
 *     IppSendDirect
 *     IppSendError
 *     IppSetAllLocalAddressParameters
 *     IppSetNextHopInPathUnderLock
 *     IppSetWolParametersWorker
 *     IppUpdateAddressTypeUnderLock
 *     IppUpdatePathNotificationAtPassiveLevel
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock
 *     IppUpdateWolForAllAddresses
 *     IppValidatePathUnderLock
 *     IppValidateSetAllLocalAddressParameters
 *     IppValidateSetAllRouteParameters
 *     IpSetAllDisconnectInterfaceParameters
 *     Ipv4FlcReceiveNeighborSolicitation
 *     Ipv4GetAllPathParameters
 *     Ipv4pAddLinkLayerSuffixAddresses
 *     Ipv4pAddressInterface
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pProcessOptionsPostForwarding
 *     Ipv4pProcessTimestampOption
 *     Ipv4pReassemblyTimeout
 *     Ipv4pReceiveRoutingHeader
 *     Ipv4pRouterDiscoveryTimeout
 *     Ipv4SetAllPathParameters
 *     Ipv4SetAllRouteParameters
 *     Ipv6GetAllPathParameters
 *     Ipv6pAddLinkLayerSuffixAddresses
 *     Ipv6pAddressInterface
 *     Ipv6pHandleAnycastAdvertisementTimeout
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pReassemblyTimeout
 *     Ipv6pRouterDiscoveryTimeout
 *     Ipv6pSendNeighborAdvertisement
 *     Ipv6pSendRedirectHelper
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 *     Ipv6SetAllPathParameters
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpTcbSend
 *     UdpBindEndpointInspectComplete
 *     WfpAleFindAndAcquireTcb
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeReceiveCompletion
 *     WfpAlepEndpointCleanup
 *     WfpAleReauthorizeConnectionFromContext
 *     WfpAleReleaseAsyncCompletionLocalContext
 *     WfpAleSetBoundLocalAddress
 *     WfpAleTcpEndpointUpdate
 *     WfpIpAddressCheckAndAdd
 * Callees:
 *     CarFreeCacheAwareReference
 *     IppCleanupLocalAddress
 *     IppDeleteAdaptiveTableEntry
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppLeaveGroupAtFl
 *     IppTraceAddressDeletedEvent
 */

void __fastcall IppDereferenceLocalAddress(__int64 a1)
{
  __int64 v2; // r8
  char v3; // al
  volatile signed __int32 *v4; // rsi
  __int64 v5; // rbp
  __int64 v6; // rdi
  KIRQL v7; // r15
  __int64 v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // rdi
  _QWORD *v13; // rdx
  ULONG v14; // edx
  __int64 v15; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a1 + 24) == 3 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v10 + 152)) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 376), &LockHandle);
    while ( *(_DWORD *)(v10 + 384) )
    {
      ;
    }
    v11 = *(_QWORD *)(a1 + 32);
    v12 = *(_QWORD *)(a1 + 8);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v11
                                      + (unsigned int)(*(_DWORD *)(v11 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v11 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      v13 = (_QWORD *)(a1 + 72);
      if ( (_QWORD *)*v13 != v13 )
      {
        IppDeleteAdaptiveTableEntry(v12 + 664, v13);
        IppLeaveGroupAtFl(a1);
      }
      IppTraceAddressDeletedEvent(v12, a1);
      IppCleanupLocalAddress((PVOID)a1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppDereferenceInterface((PVOID)v10);
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v2
                                      + (unsigned int)(*(_DWORD *)(v2 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v2 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      v3 = *(_BYTE *)(a1 + 60);
      v4 = *(volatile signed __int32 **)(a1 + 8);
      if ( v3 == 69 )
      {
        if ( *(_QWORD *)(a1 + 192) )
        {
          IppDereferenceLocalAddress();
        }
      }
      else if ( v3 == 68 )
      {
        _InterlockedDecrement(v4 + 126);
      }
      v5 = *(_QWORD *)v4;
      v6 = *(_QWORD *)(a1 + 16);
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)v4 + 776LL));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 32), 0xFFFFFFFF) == 1 )
      {
        v8 = *(_QWORD *)(v6 + 16);
        if ( *(_QWORD *)(v8 + 8) != v6 + 16 || (v9 = *(_QWORD **)(v6 + 24), *v9 != v6 + 16) )
        {
          __fastfail(3u);
        }
        *v9 = v8;
        *(_QWORD *)(v8 + 8) = v9;
        v14 = 1767978057;
        v15 = *(_QWORD *)(v5 + 40);
        --*(_DWORD *)(v5 + 800);
        if ( *(_WORD *)(v15 + 28) != 2 )
        {
          v14 = 1767978569;
        }
        ExFreePoolWithTag((PVOID)v6, v14);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 776), v7);
      CarFreeCacheAwareReference(*(PVOID **)(a1 + 32));
      ExFreePoolWithTag((PVOID)a1, 0);
      IppDereferenceInterface((PVOID)v4);
    }
  }
}
