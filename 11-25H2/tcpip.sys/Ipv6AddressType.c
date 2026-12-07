/*
 * XREFs of Ipv6AddressType
 * Callers:
 *     FlpValidateNetBufferListChain
 *     IppEvaluateSortInformation
 *     IppEvaluateSortInformationEx
 *     IppFindAddressInScopeEx
 *     IppFindAddressOnInterfaceEx
 *     IppFindAddressOnInterfaceExUnderLock
 *     IppFindNextHopAtDpc
 *     IppFindOrCreateNeighborWithoutTypeAtDpc
 *     IppGetAllBestRouteParameters
 *     IppHandleNeighborAdvertisement
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppIsInvalidSourceAddress
 *     IppJoinPath
 *     IppParseAncillaryDataForSourceAndInterface
 *     IppRouteToDestination
 *     IppValidateRouteLookup
 *     Ipv4pValidateNetBuffer
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces
 *     Ipv6pUpdateRDNSS
 *     Ipv6pValidateNetBuffer
 *     RscLibExIsNBLFitForCoalescing
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeSendSecureCompletion
 * Callees:
 *     <none>
 */

NL_ADDRESS_TYPE Ipv6AddressType(const UCHAR *Address)
{
  __int16 v1; // ax
  __int16 v2; // dx
  __int64 v3; // rax
  int v4; // eax
  int v5; // edx

  if ( *Address != 0xFF )
  {
    v1 = *(_WORD *)Address;
    if ( !*(_WORD *)Address
      && !*((_WORD *)Address + 1)
      && !*((_WORD *)Address + 2)
      && !*((_WORD *)Address + 3)
      && !*((_WORD *)Address + 4)
      && !*((_WORD *)Address + 5)
      && !*((_WORD *)Address + 6)
      && !*((_WORD *)Address + 7) )
    {
      return 0;
    }
    v2 = *((_WORD *)Address + 4);
    if ( (v2 & 0xFFFD) != 0 || *((_WORD *)Address + 5) != 0xFE5E )
    {
      if ( v1 )
      {
LABEL_6:
        if ( v1 != in6addr_6to4prefix.u.Word[0] )
        {
          return 1;
        }
        v3 = 2LL;
LABEL_8:
        v4 = *(_DWORD *)&Address[v3];
        v5 = v4 & 0xF0;
        if ( v5 == 224 || (unsigned int)(v4 - 1) > 0xFFFFFFFD || (_BYTE)v4 == 0 || v5 == 240 )
        {
          return 5;
        }
        return 1;
      }
      if ( *((_WORD *)Address + 1)
        || *((_WORD *)Address + 2)
        || *((_WORD *)Address + 3)
        || v2
        || *((_WORD *)Address + 5)
        || !*((_WORD *)Address + 6) && !Address[14] && Address[15] <= 1u )
      {
        if ( *((_WORD *)Address + 1) || *((_WORD *)Address + 2) || *((_WORD *)Address + 3) )
        {
          goto LABEL_6;
        }
        if ( v2 )
        {
          if ( *((_WORD *)Address + 4) != 0xFFFF || *((_WORD *)Address + 5) )
          {
            goto LABEL_6;
          }
        }
        else if ( *((_WORD *)Address + 5) != 0xFFFF )
        {
          goto LABEL_6;
        }
      }
    }
    v3 = 12LL;
    goto LABEL_8;
  }
  return 3;
}
