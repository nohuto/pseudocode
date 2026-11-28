/*
 * XREFs of IppFindAddressInScope @ 0x140050D90
 * Callers:
 *     UdpSendMessages @ 0x140023AB0 (UdpSendMessages.c)
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x140097534 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DF304 (IppProcessPhysicalInterfaceRequest.c)
 *     InetValidateLocalAddressAf @ 0x1400E9E70 (InetValidateLocalAddressAf.c)
 *     IpNlpValidateLocalAddress @ 0x1400EE290 (IpNlpValidateLocalAddress.c)
 *     IpInvalidatePathCachedInformation @ 0x140179220 (IpInvalidatePathCachedInformation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x140050DC0 (IppFindAddressInScopeEx.c)
 */

__int64 __fastcall IppFindAddressInScope(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = IppFindAddressInScopeEx(a1, a2, a3);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
