/*
 * XREFs of Ipv6UnicastAddressScope
 * Callers:
 *     FlpEdgeTraversalCalloutClassify
 *     IpFlcReceivePreValidatedPackets
 *     IppFillMulticastAddressStructs
 *     IppFillUnicastAddressRod
 *     IppFillUnicastAddressStructs
 *     IppGetExternalScopeId
 *     IppLbPrevalidateReceive
 *     IppReceiveHeadersHelper
 * Callees:
 *     __security_check_cookie
 */

SCOPE_LEVEL Ipv6UnicastAddressScope(const UCHAR *Address)
{
  const UCHAR *v1; // rax
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF

  v3 = 0LL;
  if ( ((unsigned __int8)Address & 1) != 0 )
  {
    v3 = *(_OWORD *)Address;
  }
  v1 = (const UCHAR *)&v3;
  if ( ((unsigned __int8)Address & 1) == 0 )
  {
    v1 = Address;
  }
  if ( *v1 == 0xFE && (v1[1] & 0xC0) == 0x80
    || !*(_WORD *)v1
    && !*((_WORD *)v1 + 1)
    && !*((_WORD *)v1 + 2)
    && !*((_WORD *)v1 + 3)
    && !*((_WORD *)v1 + 4)
    && !*((_WORD *)v1 + 5)
    && !*((_WORD *)v1 + 6)
    && *((_WORD *)v1 + 7) == 256 )
  {
    return 2;
  }
  if ( *v1 == 0xFE && (HIBYTE(*(_WORD *)v1) & 0xC0) == 0xC0 )
  {
    return 5;
  }
  return 14;
}
