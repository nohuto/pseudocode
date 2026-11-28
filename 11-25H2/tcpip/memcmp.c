/*
 * XREFs of memcmp @ 0x1401B71E0
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     IppFindProxyNeighbor @ 0x14000CFFC (IppFindProxyNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x14000DE00 (IppFindNeighborUnderNSLock.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14000DFE0 (IppFindOrCreateNeighborUnderLock.c)
 *     IppGetProxyLocalAddress @ 0x14000E3C0 (IppGetProxyLocalAddress.c)
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     FlpCheckAndCoalesceNBLChain @ 0x14000EE10 (FlpCheckAndCoalesceNBLChain.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x14000FE10 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppFindAddressInAddressSet @ 0x140014E30 (IppFindAddressInAddressSet.c)
 *     IppFindNextHopInForwardPathSet @ 0x140018598 (IppFindNextHopInForwardPathSet.c)
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     IppFindPath @ 0x14001EC20 (IppFindPath.c)
 *     IppFindWolContext @ 0x140021A90 (IppFindWolContext.c)
 *     IppFindPathUnderLock @ 0x140022B70 (IppFindPathUnderLock.c)
 *     Fl48pReceiveArpPackets @ 0x14003B050 (Fl48pReceiveArpPackets.c)
 *     FlpParsePacket @ 0x14003B480 (FlpParsePacket.c)
 *     IppFindMulticastSessionState @ 0x140048AE4 (IppFindMulticastSessionState.c)
 *     IppModifyMulticastSessionState @ 0x140049570 (IppModifyMulticastSessionState.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140049848 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppSetMulticastSessionState @ 0x140049A78 (IppSetMulticastSessionState.c)
 *     IppFindPathFromPrimitiveIds @ 0x14004A4D0 (IppFindPathFromPrimitiveIds.c)
 *     IppGetNextAddress @ 0x14004AF5C (IppGetNextAddress.c)
 *     EQoSMatchNetPolicy @ 0x14004B190 (EQoSMatchNetPolicy.c)
 *     IppGetNextInterfaceForThread @ 0x14004DA20 (IppGetNextInterfaceForThread.c)
 *     IppGetNextInterface @ 0x14004E2F0 (IppGetNextInterface.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x14004FE90 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppFindAddressInScopeEx @ 0x140050E60 (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterfaceEx @ 0x1400518D0 (IppFindAddressOnInterfaceEx.c)
 *     IppForwardPackets @ 0x140052A20 (IppForwardPackets.c)
 *     IppUpdateBestSourceAddress @ 0x140054030 (IppUpdateBestSourceAddress.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x14005C140 (WfpLookupFilePathTableAndUpdateCount.c)
 *     IppDoesSessionStateIncludeGroupAndSource @ 0x140069440 (IppDoesSessionStateIncludeGroupAndSource.c)
 *     InsertEventEntryInLookUpTable @ 0x140075FA0 (InsertEventEntryInLookUpTable.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x140077A24 (IppGetAllUnicastAddressesOnHost.c)
 *     IppFillSortingElement @ 0x1400784E0 (IppFillSortingElement.c)
 *     IppFindRoute @ 0x140096060 (IppFindRoute.c)
 *     IppFindAdaptiveTableEntry @ 0x140097D90 (IppFindAdaptiveTableEntry.c)
 *     IppCreateInterface @ 0x14009A2B0 (IppCreateInterface.c)
 *     IppGetNextRoute @ 0x1400C0EA0 (IppGetNextRoute.c)
 *     IppFindMfeUnderLock @ 0x1400CD784 (IppFindMfeUnderLock.c)
 *     IppDispatchReceivePacketHelper @ 0x1400CDC0C (IppDispatchReceivePacketHelper.c)
 *     IppGetForwardInjectionParameters @ 0x1400CE6C8 (IppGetForwardInjectionParameters.c)
 *     IppFindEchoRequest @ 0x1400D097C (IppFindEchoRequest.c)
 *     Ipv6pHandleMldQuery @ 0x1400D1AB4 (Ipv6pHandleMldQuery.c)
 *     IgmpReceiveDatagrams @ 0x1400D1F70 (IgmpReceiveDatagrams.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1400D2500 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D3480 (IppHandleNeighborAdvertisement.c)
 *     IppUpdateNeighbor @ 0x1400D38F8 (IppUpdateNeighbor.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400D55C0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1400D7540 (IppGetNextSubInterfaceOnInterface.c)
 *     IppSendRedirect @ 0x1400D8E6C (IppSendRedirect.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1400DA6D0 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1400DC0E8 (IppFindPhysicalInterfaceRequest.c)
 *     IppRemoveSourcesFromMulticastSessionState @ 0x1400E99E0 (IppRemoveSourcesFromMulticastSessionState.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1400EA700 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppAddressCompare @ 0x1400EAE30 (IppAddressCompare.c)
 *     IppFindSessionMulticastSource @ 0x1400F3890 (IppFindSessionMulticastSource.c)
 *     FlSetAllInterfaceParameters @ 0x1400FE8B0 (FlSetAllInterfaceParameters.c)
 *     FlpRestartPnpEvent @ 0x1400FEE5C (FlpRestartPnpEvent.c)
 *     FlpGetNextInterface @ 0x140100364 (FlpGetNextInterface.c)
 *     IppCompareRoutineAvl @ 0x140101F40 (IppCompareRoutineAvl.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x140106E14 (IsUdpPacketGoingToConnectedPeer.c)
 *     IppGetNextNeighborOnInterface @ 0x140109690 (IppGetNextNeighborOnInterface.c)
 *     IppFindOrCreateWolContext @ 0x14010C4E8 (IppFindOrCreateWolContext.c)
 *     IppRemoveWolForAddress @ 0x14010CAD0 (IppRemoveWolForAddress.c)
 *     IppInsertSubInterfaceInSet @ 0x14010FFC8 (IppInsertSubInterfaceInSet.c)
 *     FlpLookupGroup @ 0x1401132F8 (FlpLookupGroup.c)
 *     IppUpdateNeighborAddress @ 0x140116F70 (IppUpdateNeighborAddress.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x14011EF5C (IPsecDoPendCtxt5TuplesMatch.c)
 *     QSortLocalAddrCompProc @ 0x140124880 (QSortLocalAddrCompProc.c)
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14012B234 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpLookupFilePathEntry @ 0x14013415C (WfpLookupFilePathEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x14013A620 (WfpAlepLookupPeerInformation.c)
 *     Fl8AddGroup @ 0x14013CD70 (Fl8AddGroup.c)
 *     AlepCacheConnectionPolicyRecord @ 0x14015A080 (AlepCacheConnectionPolicyRecord.c)
 *     AlepGetCachedConnectionPolicyUnderLock @ 0x14015A4AC (AlepGetCachedConnectionPolicyUnderLock.c)
 *     WfpIsSidTriggerExempt @ 0x140166490 (WfpIsSidTriggerExempt.c)
 *     IsTupleEntryMatch @ 0x140169790 (IsTupleEntryMatch.c)
 *     EQoSEqualUnicodeString @ 0x14016C700 (EQoSEqualUnicodeString.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x14016E088 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x14016EF74 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSUpdateQoSProfile @ 0x140173008 (EQoSUpdateQoSProfile.c)
 *     IppFlushPaths @ 0x140179784 (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x140179EF4 (IppSetAllRouteState.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1401840CC (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1401841C8 (IppFindLocalMulticastSource.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x140195750 (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     FlpAcceptPacket @ 0x14019C0CC (FlpAcceptPacket.c)
 *     FlIfpAllocateVirtualInterface @ 0x14019E208 (FlIfpAllocateVirtualInterface.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x14019F870 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     IPsecIsLocalIPAddrLower @ 0x140268684 (IPsecIsLocalIPAddrLower.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x14026BC54 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x14026CBD4 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecScoreMatch @ 0x14027792C (IPSecScoreMatch.c)
 *     IPsecComparePeerTokens @ 0x14027A79C (IPsecComparePeerTokens.c)
 *     IPSecCompareKeyModuleBlobs @ 0x14027C930 (IPSecCompareKeyModuleBlobs.c)
 *     IPsecArePeerTokensIdentical @ 0x14027C9D8 (IPsecArePeerTokensIdentical.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x14027EA90 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x14027F4D4 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IdpQosLookupFlow @ 0x140283264 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( !(Size >> 3) )
  {
LABEL_6:
    if ( !Size )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( !--Size )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( !--v6 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( !(Size >> 3) )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( !--v8 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}
