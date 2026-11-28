/*
 * XREFs of Ipv6AddressType @ 0x140011660
 * Callers:
 *     RscLibExIsNBLFitForCoalescing @ 0x14000F8C0 (RscLibExIsNBLFitForCoalescing.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x14000FE10 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IppRouteToDestination @ 0x140017BD0 (IppRouteToDestination.c)
 *     IppIsInvalidSourceAddress @ 0x140018180 (IppIsInvalidSourceAddress.c)
 *     IppValidateRouteLookup @ 0x140018460 (IppValidateRouteLookup.c)
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     FlpValidateNetBufferListChain @ 0x14003A110 (FlpValidateNetBufferListChain.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x140049F80 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindAddressInScopeEx @ 0x140050DC0 (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterfaceEx @ 0x140051840 (IppFindAddressOnInterfaceEx.c)
 *     Ipv4pValidateNetBuffer @ 0x1400610B0 (Ipv4pValidateNetBuffer.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7B4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppEvaluateSortInformationEx @ 0x140077EA8 (IppEvaluateSortInformationEx.c)
 *     Ipv6pUpdateRDNSS @ 0x14009DBFC (Ipv6pUpdateRDNSS.c)
 *     WfpAleHandleSendCompletion @ 0x1400C0634 (WfpAleHandleSendCompletion.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D6560 (IppHandleNeighborAdvertisement.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1400DAF64 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     Ipv6pValidateNetBuffer @ 0x140124A50 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x14012F1CC (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1401656B0 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6AddressType(__int16 *a1)
{
  __int16 v1; // ax
  __int16 v2; // dx
  __int64 v3; // rax
  int v4; // eax
  int v5; // edx

  if ( *(_BYTE *)a1 != 0xFF )
  {
    v1 = *a1;
    if ( !*a1 && !a1[1] && !a1[2] && !a1[3] && !a1[4] && !a1[5] && !a1[6] && !a1[7] )
      return 0LL;
    v2 = a1[4];
    if ( (v2 & 0xFFFD) != 0 || a1[5] != -418 )
    {
      if ( v1 )
      {
LABEL_6:
        if ( v1 != in6addr_6to4prefix.u.Word[0] )
          return 1LL;
        v3 = 1LL;
LABEL_8:
        v4 = *(_DWORD *)&a1[v3];
        v5 = v4 & 0xF0;
        if ( v5 == 224 || (unsigned int)(v4 - 1) > 0xFFFFFFFD || (_BYTE)v4 == 0 || v5 == 240 )
          return 5LL;
        return 1LL;
      }
      if ( a1[1] || a1[2] || a1[3] || v2 || a1[5] || !a1[6] && !*((_BYTE *)a1 + 14) && *((_BYTE *)a1 + 15) <= 1u )
      {
        if ( a1[1] || a1[2] || a1[3] )
          goto LABEL_6;
        if ( v2 )
        {
          if ( a1[4] != -1 || a1[5] )
            goto LABEL_6;
        }
        else if ( a1[5] != -1 )
        {
          goto LABEL_6;
        }
      }
    }
    v3 = 6LL;
    goto LABEL_8;
  }
  return 3LL;
}
