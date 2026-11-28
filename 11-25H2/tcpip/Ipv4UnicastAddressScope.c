/*
 * XREFs of Ipv4UnicastAddressScope @ 0x140018410
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppFillUnicastAddressRod @ 0x14000D0A0 (IppFillUnicastAddressRod.c)
 *     IppFillMulticastAddressStructs @ 0x14000D220 (IppFillMulticastAddressStructs.c)
 *     IppLbPrevalidateReceive @ 0x14000D430 (IppLbPrevalidateReceive.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140017710 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppGetExternalScopeId @ 0x140018260 (IppGetExternalScopeId.c)
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     IppFillUnicastAddressStructs @ 0x140019850 (IppFillUnicastAddressStructs.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     IppReceiveHeadersHelper @ 0x140019CD0 (IppReceiveHeadersHelper.c)
 *     IppIsSourceInterfaceUsableForDestination @ 0x140053160 (IppIsSourceInterfaceUsableForDestination.c)
 *     IppFindBestSourceAddressOnHost @ 0x1400533F0 (IppFindBestSourceAddressOnHost.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193400 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

SCOPE_LEVEL __stdcall Ipv4UnicastAddressScope(const UCHAR *Address)
{
  int v1; // eax
  int v3; // [rsp+8h] [rbp+8h] BYREF

  v3 = 0;
  if ( ((unsigned __int8)Address & 3) != 0 )
  {
    v1 = *(_DWORD *)Address;
    Address = (const UCHAR *)&v3;
    v3 = v1;
  }
  if ( (unsigned __int8)*(_DWORD *)Address == 127 || (unsigned __int16)*(_DWORD *)Address == 0xFEA9 )
    return 2;
  else
    return 14;
}
