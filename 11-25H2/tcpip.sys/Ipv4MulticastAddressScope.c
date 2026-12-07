/*
 * XREFs of Ipv4MulticastAddressScope
 * Callers:
 *     IpFlcReceivePreValidatedPackets
 *     IppEvaluateSortInformation
 *     IppFillMulticastAddressStructs
 *     IppFillUnicastAddressRod
 *     IppFillUnicastAddressStructs
 *     IppFindBestSourceAddressOnHost
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppGetExternalScopeId
 *     IppGetScopeId
 *     IppIsSourceInterfaceUsableForDestination
 *     IppLbPrevalidateReceive
 *     IppReceiveHeadersHelper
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
  {
    return 2;
  }
  if ( (_WORD)v1 == 0xFFEF )
  {
    return 4;
  }
  if ( (_BYTE)v1 == 0xEF )
  {
    return 5;
  }
  return 14;
}
