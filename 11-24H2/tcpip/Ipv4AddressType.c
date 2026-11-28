/*
 * XREFs of Ipv4AddressType @ 0x140014B20
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x14000DA00 (IppIndicateArpPacketsToIpsServiceChain.c)
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x14000FE10 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x140049F80 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindAddressInScopeEx @ 0x140050DC0 (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterfaceEx @ 0x140051840 (IppFindAddressOnInterfaceEx.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7B4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppEvaluateSortInformationEx @ 0x140077EA8 (IppEvaluateSortInformationEx.c)
 *     WfpAleHandleSendCompletion @ 0x1400C0634 (WfpAleHandleSendCompletion.c)
 *     Ipv4pHandleRedirect @ 0x140125388 (Ipv4pHandleRedirect.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1401656B0 (WfpAlepAuthorizeSendSecureCompletion.c)
 *     IppValidateGlobalRwParameters @ 0x140176AE0 (IppValidateGlobalRwParameters.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193610 (Ipv4pReceiveRoutingHeader.c)
 *     IN6_SET_ISATAP_IDENTIFIER @ 0x1401A030C (IN6_SET_ISATAP_IDENTIFIER.c)
 * Callees:
 *     <none>
 */

NL_ADDRESS_TYPE __stdcall Ipv4AddressType(const UCHAR *Address)
{
  int v1; // eax
  int v2; // ecx
  bool v3; // dl
  NL_ADDRESS_TYPE result; // eax

  v1 = *(_DWORD *)Address;
  v2 = *(_DWORD *)Address & 0xF0;
  if ( v2 == 224 )
    return 3;
  if ( v1 == -1 )
    return 4;
  if ( !v1 )
    return 0;
  v3 = (_BYTE)v1 != 0;
  result = NlatInvalid;
  if ( v3 && v2 != 240 )
    return 1;
  return result;
}
