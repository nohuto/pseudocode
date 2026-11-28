/*
 * XREFs of memcmp @ 0x1401B74A0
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
 *     IppFindMulticastSessionState @ 0x140048A44 (IppFindMulticastSessionState.c)
 *     IppModifyMulticastSessionState @ 0x1400494D0 (IppModifyMulticastSessionState.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1400497A8 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppSetMulticastSessionState @ 0x1400499D8 (IppSetMulticastSessionState.c)
 *     IppFindPathFromPrimitiveIds @ 0x14004A430 (IppFindPathFromPrimitiveIds.c)
 *     IppGetNextAddress @ 0x14004AEBC (IppGetNextAddress.c)
 *     EQoSMatchNetPolicy @ 0x14004B0F0 (EQoSMatchNetPolicy.c)
 *     IppGetNextInterfaceForThread @ 0x14004D980 (IppGetNextInterfaceForThread.c)
 *     IppGetNextInterface @ 0x14004E250 (IppGetNextInterface.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x14004FDF0 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppFindAddressInScopeEx @ 0x140050DC0 (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterfaceEx @ 0x140051840 (IppFindAddressOnInterfaceEx.c)
 *     IppForwardPackets @ 0x1400529A0 (IppForwardPackets.c)
 *     IppUpdateBestSourceAddress @ 0x140053FB0 (IppUpdateBestSourceAddress.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x14005C0C0 (WfpLookupFilePathTableAndUpdateCount.c)
 *     IppDoesSessionStateIncludeGroupAndSource @ 0x140069400 (IppDoesSessionStateIncludeGroupAndSource.c)
 *     InsertEventEntryInLookUpTable @ 0x140075F60 (InsertEventEntryInLookUpTable.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1400779E4 (IppGetAllUnicastAddressesOnHost.c)
 *     IppFillSortingElement @ 0x1400784A0 (IppFillSortingElement.c)
 *     IppFindRoute @ 0x140095CA0 (IppFindRoute.c)
 *     IppFindAdaptiveTableEntry @ 0x1400979D0 (IppFindAdaptiveTableEntry.c)
 *     IppCreateInterface @ 0x140099EF0 (IppCreateInterface.c)
 *     IppGetNextRoute @ 0x1400C0AE0 (IppGetNextRoute.c)
 *     IppFindMfeUnderLock @ 0x1400D0864 (IppFindMfeUnderLock.c)
 *     IppDispatchReceivePacketHelper @ 0x1400D0CEC (IppDispatchReceivePacketHelper.c)
 *     IppGetForwardInjectionParameters @ 0x1400D17A8 (IppGetForwardInjectionParameters.c)
 *     IppFindEchoRequest @ 0x1400D3A5C (IppFindEchoRequest.c)
 *     Ipv6pHandleMldQuery @ 0x1400D4B94 (Ipv6pHandleMldQuery.c)
 *     IgmpReceiveDatagrams @ 0x1400D5050 (IgmpReceiveDatagrams.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1400D55E0 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D6560 (IppHandleNeighborAdvertisement.c)
 *     IppUpdateNeighbor @ 0x1400D69D8 (IppUpdateNeighbor.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400D86A0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1400DA620 (IppGetNextSubInterfaceOnInterface.c)
 *     IppSendRedirect @ 0x1400DBF4C (IppSendRedirect.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1400DD7B0 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1400DF1C8 (IppFindPhysicalInterfaceRequest.c)
 *     IppRemoveSourcesFromMulticastSessionState @ 0x1400E9CA0 (IppRemoveSourcesFromMulticastSessionState.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1400EA9C0 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppAddressCompare @ 0x1400EB0F0 (IppAddressCompare.c)
 *     IppFindSessionMulticastSource @ 0x1400F3870 (IppFindSessionMulticastSource.c)
 *     FlSetAllInterfaceParameters @ 0x1400FE610 (FlSetAllInterfaceParameters.c)
 *     FlpRestartPnpEvent @ 0x1400FEBBC (FlpRestartPnpEvent.c)
 *     FlpGetNextInterface @ 0x1401000C4 (FlpGetNextInterface.c)
 *     IppCompareRoutineAvl @ 0x140101CA0 (IppCompareRoutineAvl.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x140106B74 (IsUdpPacketGoingToConnectedPeer.c)
 *     IppGetNextNeighborOnInterface @ 0x1401093F0 (IppGetNextNeighborOnInterface.c)
 *     IppFindOrCreateWolContext @ 0x14010C248 (IppFindOrCreateWolContext.c)
 *     IppRemoveWolForAddress @ 0x14010C830 (IppRemoveWolForAddress.c)
 *     IppInsertSubInterfaceInSet @ 0x14010FD28 (IppInsertSubInterfaceInSet.c)
 *     FlpLookupGroup @ 0x140113058 (FlpLookupGroup.c)
 *     IppUpdateNeighborAddress @ 0x140116CD0 (IppUpdateNeighborAddress.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x14011ECBC (IPsecDoPendCtxt5TuplesMatch.c)
 *     QSortLocalAddrCompProc @ 0x1401245E0 (QSortLocalAddrCompProc.c)
 *     IppRedirectPath @ 0x1401255BC (IppRedirectPath.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14012AF94 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpLookupFilePathEntry @ 0x140133FCC (WfpLookupFilePathEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x14013A490 (WfpAlepLookupPeerInformation.c)
 *     Fl8AddGroup @ 0x14013CB90 (Fl8AddGroup.c)
 *     AlepCacheConnectionPolicyRecord @ 0x14015A2A0 (AlepCacheConnectionPolicyRecord.c)
 *     AlepGetCachedConnectionPolicyUnderLock @ 0x14015A6CC (AlepGetCachedConnectionPolicyUnderLock.c)
 *     WfpIsSidTriggerExempt @ 0x1401666A0 (WfpIsSidTriggerExempt.c)
 *     IsTupleEntryMatch @ 0x1401699A0 (IsTupleEntryMatch.c)
 *     EQoSEqualUnicodeString @ 0x14016C910 (EQoSEqualUnicodeString.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x14016E298 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x14016F184 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSUpdateQoSProfile @ 0x140173218 (EQoSUpdateQoSProfile.c)
 *     IppFlushPaths @ 0x140179994 (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x14017A104 (IppSetAllRouteState.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1401842DC (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1401843D8 (IppFindLocalMulticastSource.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x140195960 (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     FlpAcceptPacket @ 0x14019C27C (FlpAcceptPacket.c)
 *     FlIfpAllocateVirtualInterface @ 0x14019E3B8 (FlIfpAllocateVirtualInterface.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x14019FA20 (FlSetAllInterfaceRemoteAddressParameters.c)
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
