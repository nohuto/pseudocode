/*
 * XREFs of Ipv4MulticastAddressScope @ 0x1400F3CE0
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
 * Callees:
 *     <none>
 */

SCOPE_LEVEL __stdcall Ipv4MulticastAddressScope(const UCHAR *Address)
{
  int v1; // edx
  int v3; // eax
  int v4; // [rsp+8h] [rbp+8h] BYREF

  v4 = 0;
  if ( ((unsigned __int8)Address & 3) != 0 )
  {
    v3 = *(_DWORD *)Address;
    Address = (const UCHAR *)&v4;
    v4 = v3;
  }
  v1 = *(_DWORD *)Address;
  if ( (*(_DWORD *)Address & 0xFFFFFF) == 0xE0 )
    return 2;
  if ( (_WORD)v1 == 0xFFEF )
    return 4;
  if ( (_BYTE)v1 == 0xEF )
    return 5;
  return 14;
}
