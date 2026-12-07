/*
 * XREFs of IN6ADDR_SETSOCKADDR
 * Callers:
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     IppFillUnicastRouteData
 *     IppGetAddressesFromRoute
 *     IppRefreshRouteLifetimes
 *     TcpEnumerateConnections
 *     TcpEnumerateListeners
 *     TcpInspectListenerReceive
 *     TcpInspectListenerRedirect
 * Callees:
 *     __security_check_cookie
 */

void IN6ADDR_SETSOCKADDR(PSOCKADDR_IN6 a, const IN6_ADDR *addr, SCOPE_ID scope, USHORT port)
{
  IN6_ADDR *p_sin6_addr; // r9
  IN6_ADDR v6; // xmm0
  UCHAR v7; // r8
  IN6_ADDR *v8; // rcx
  int v9; // edx
  __m128i v10; // [rsp+0h] [rbp-28h] BYREF

  a->sin6_port = port;
  a->sin6_flowinfo = 0;
  p_sin6_addr = &a->sin6_addr;
  a->sin6_family = 23;
  v6 = *addr;
  a->sin6_scope_struct = scope;
  a->sin6_addr = v6;
  v7 = a->sin6_addr.u.Byte[0];
  if ( v7 == 0xFF )
  {
    v9 = a->sin6_addr.u.Byte[1] & 0xF;
  }
  else
  {
    v8 = &a->sin6_addr;
    v10 = 0LL;
    if ( ((unsigned __int8)p_sin6_addr & 1) != 0 )
    {
      v8 = (IN6_ADDR *)&v10;
      v10 = *(__m128i *)p_sin6_addr;
      v7 = _mm_cvtsi128_si32(v10);
    }
    if ( (v7 != 0xFE || (v8->u.Byte[1] & 0xC0) != 0x80)
      && (v8->u.Word[0]
       || v8->u.Word[1]
       || v8->u.Word[2]
       || v8->u.Word[3]
       || v8->u.Word[4]
       || v8->u.Word[5]
       || v8->u.Word[6]
       || v8->u.Word[7] != 256) )
    {
      if ( v7 == 0xFE && (HIBYTE(v8->u.Word[0]) & 0xC0) == 0xC0 )
      {
        v9 = 5;
      }
      else
      {
        v9 = 14;
      }
    }
    else
    {
      v9 = 2;
    }
  }
  if ( !p_sin6_addr->u.Word[0]
    && !p_sin6_addr->u.Word[1]
    && !p_sin6_addr->u.Word[2]
    && !p_sin6_addr->u.Word[3]
    && !p_sin6_addr->u.Word[4]
    && !p_sin6_addr->u.Word[5]
    && !p_sin6_addr->u.Word[6]
    && p_sin6_addr->u.Word[7] == 256
    || v9 == 14 )
  {
    a->sin6_scope_id = 0;
  }
  if ( a->sin6_scope_id >> 28 == v9 )
  {
    a->sin6_scope_id &= 0xFFFFFFFu;
  }
}
