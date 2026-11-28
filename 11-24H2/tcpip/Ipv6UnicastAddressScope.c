/*
 * XREFs of Ipv6UnicastAddressScope @ 0x140019760
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppFillUnicastAddressRod @ 0x14000D0A0 (IppFillUnicastAddressRod.c)
 *     IppFillMulticastAddressStructs @ 0x14000D220 (IppFillMulticastAddressStructs.c)
 *     IppLbPrevalidateReceive @ 0x14000D430 (IppLbPrevalidateReceive.c)
 *     IppGetExternalScopeId @ 0x140018260 (IppGetExternalScopeId.c)
 *     IppFillUnicastAddressStructs @ 0x140019850 (IppFillUnicastAddressStructs.c)
 *     IppReceiveHeadersHelper @ 0x140019CD0 (IppReceiveHeadersHelper.c)
 *     FlpEdgeTraversalCalloutClassify @ 0x14004E6C0 (FlpEdgeTraversalCalloutClassify.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6UnicastAddressScope(__int128 *a1)
{
  __int128 *v1; // rax
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF

  v3 = 0LL;
  if ( ((unsigned __int8)a1 & 1) != 0 )
    v3 = *a1;
  v1 = &v3;
  if ( ((unsigned __int8)a1 & 1) == 0 )
    v1 = a1;
  if ( *(_BYTE *)v1 == 0xFE && (*((_BYTE *)v1 + 1) & 0xC0) == 0x80
    || !*(_WORD *)v1
    && !*((_WORD *)v1 + 1)
    && !*((_WORD *)v1 + 2)
    && !*((_WORD *)v1 + 3)
    && !*((_WORD *)v1 + 4)
    && !*((_WORD *)v1 + 5)
    && !*((_WORD *)v1 + 6)
    && *((_WORD *)v1 + 7) == 256 )
  {
    return 2LL;
  }
  if ( *(_BYTE *)v1 == 0xFE && (HIBYTE(*(_WORD *)v1) & 0xC0) == 0xC0 )
    return 5LL;
  return 14LL;
}
