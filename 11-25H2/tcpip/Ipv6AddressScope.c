/*
 * XREFs of Ipv6AddressScope @ 0x140054DF0
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppCompareAndUpdateNextHop @ 0x140010670 (IppCompareAndUpdateNextHop.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140017710 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     IppIsSourceInterfaceUsableForDestination @ 0x140053160 (IppIsSourceInterfaceUsableForDestination.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x140053290 (TlShimGetRemoteScopeIdForSend.c)
 *     IppFindBestSourceAddressOnHost @ 0x1400533F0 (IppFindBestSourceAddressOnHost.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x140053C50 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x140054B00 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     InetSetSockAddr @ 0x140054C40 (InetSetSockAddr.c)
 *     TlShimSetOutTransportMetadata @ 0x140054F00 (TlShimSetOutTransportMetadata.c)
 *     InetFilterDatagramBySessionInformationAf @ 0x140069320 (InetFilterDatagramBySessionInformationAf.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x140086080 (IpNlpFilterDatagramBySessionInformation.c)
 *     Ipv6pHandleMldQuery @ 0x1400D1AB4 (Ipv6pHandleMldQuery.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pAdvertiseRoute @ 0x140195160 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pHandleRedirect @ 0x14019580C (Ipv6pHandleRedirect.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6AddressScope(__m128i *a1)
{
  __int8 v1; // dl
  __m128i *v2; // rax
  __m128i v4; // [rsp+0h] [rbp-28h] BYREF

  v1 = a1->m128i_i8[0];
  if ( a1->m128i_i8[0] == -1 )
    return a1->m128i_i8[1] & 0xF;
  v4 = 0LL;
  if ( ((unsigned __int8)a1 & 1) != 0 )
  {
    v4 = *a1;
    v1 = _mm_cvtsi128_si32(v4);
  }
  v2 = &v4;
  if ( ((unsigned __int8)a1 & 1) == 0 )
    v2 = a1;
  if ( v1 == -2 && (v2->m128i_i8[1] & 0xC0) == 0x80
    || !v2->m128i_i16[0]
    && !v2->m128i_i16[1]
    && !v2->m128i_i16[2]
    && !v2->m128i_i16[3]
    && !v2->m128i_i16[4]
    && !v2->m128i_i16[5]
    && !v2->m128i_i16[6]
    && v2->m128i_i16[7] == 256 )
  {
    return 2LL;
  }
  if ( v1 == -2 && (HIBYTE(v2->m128i_i16[0]) & 0xC0) == 0xC0 )
    return 5LL;
  return 14LL;
}
