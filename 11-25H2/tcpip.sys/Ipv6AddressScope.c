/*
 * XREFs of Ipv6AddressScope
 * Callers:
 *     INET_UNCANONICALIZE_SCOPE_ID
 *     InetFilterDatagramBySessionInformationAf
 *     InetSetSockAddr
 *     IpFlcReceivePreValidatedPackets
 *     IpNlpFilterDatagramBySessionInformation
 *     IppCompareAndUpdateNextHop
 *     IppEvaluateSortInformation
 *     IppFindBestSourceAddressOnHost
 *     IppFindBestSourceAddressOnInterfaceUnderLock
 *     IppFindNextHopAtDpc
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppGetScopeId
 *     IppIsSourceInterfaceUsableForDestination
 *     Ipv6pAdvertiseRoute
 *     Ipv6pHandleMldQuery
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterAdvertisement
 *     TlShimGetRemoteScopeIdForSend
 *     TlShimSetOutTransportMetadata
 * Callees:
 *     __security_check_cookie
 */

SCOPE_LEVEL Ipv6AddressScope(const UCHAR *Address)
{
  UCHAR v1; // dl
  __m128i *v2; // rax
  __m128i v4; // [rsp+0h] [rbp-28h] BYREF

  v1 = *Address;
  if ( *Address == 0xFF )
  {
    return Address[1] & 0xF;
  }
  v4 = 0LL;
  if ( ((unsigned __int8)Address & 1) != 0 )
  {
    v4 = *(__m128i *)Address;
    v1 = _mm_cvtsi128_si32(v4);
  }
  v2 = &v4;
  if ( ((unsigned __int8)Address & 1) == 0 )
  {
    v2 = (__m128i *)Address;
  }
  if ( v1 == 0xFE && (v2->m128i_i8[1] & 0xC0) == 0x80
    || !v2->m128i_i16[0]
    && !v2->m128i_i16[1]
    && !v2->m128i_i16[2]
    && !v2->m128i_i16[3]
    && !v2->m128i_i16[4]
    && !v2->m128i_i16[5]
    && !v2->m128i_i16[6]
    && v2->m128i_i16[7] == 256 )
  {
    return 2;
  }
  if ( v1 == 0xFE && (HIBYTE(v2->m128i_i16[0]) & 0xC0) == 0xC0 )
  {
    return 5;
  }
  return 14;
}
