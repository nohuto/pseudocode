/*
 * XREFs of IN6ADDR_SETSOCKADDR @ 0x14007C220
 * Callers:
 *     IppGetAddressesFromRoute @ 0x140010250 (IppGetAddressesFromRoute.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x14007AAB0 (InetFormatSockAddrAtDispatchLevel.c)
 *     IppRefreshRouteLifetimes @ 0x14007AE70 (IppRefreshRouteLifetimes.c)
 *     IppFillUnicastRouteData @ 0x14007B4A0 (IppFillUnicastRouteData.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpInspectListenerReceive @ 0x140085D90 (TcpInspectListenerReceive.c)
 *     TcpInspectListenerRedirect @ 0x1400E7F90 (TcpInspectListenerRedirect.c)
 *     TcpEnumerateConnections @ 0x1401373D0 (TcpEnumerateConnections.c)
 *     TcpEnumerateListeners @ 0x140138120 (TcpEnumerateListeners.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall IN6ADDR_SETSOCKADDR(__int64 a1, __int128 *a2, int a3, __int16 a4)
{
  __m128i *v4; // r9
  __int128 v6; // xmm0
  char v7; // r8
  __m128i *v8; // rcx
  int v9; // edx
  __int64 result; // rax
  __m128i v11; // [rsp+0h] [rbp-28h] BYREF

  *(_WORD *)(a1 + 2) = a4;
  *(_DWORD *)(a1 + 4) = 0;
  v4 = (__m128i *)(a1 + 8);
  *(_WORD *)a1 = 23;
  v6 = *a2;
  *(_DWORD *)(a1 + 24) = a3;
  *(_OWORD *)(a1 + 8) = v6;
  v7 = *(_BYTE *)(a1 + 8);
  if ( v7 == -1 )
  {
    v9 = *(_BYTE *)(a1 + 9) & 0xF;
  }
  else
  {
    v8 = (__m128i *)(a1 + 8);
    v11 = 0LL;
    if ( ((unsigned __int8)v4 & 1) != 0 )
    {
      v8 = &v11;
      v11 = *v4;
      v7 = _mm_cvtsi128_si32(v11);
    }
    if ( (v7 != -2 || (v8->m128i_i8[1] & 0xC0) != 0x80)
      && (v8->m128i_i16[0]
       || v8->m128i_i16[1]
       || v8->m128i_i16[2]
       || v8->m128i_i16[3]
       || v8->m128i_i16[4]
       || v8->m128i_i16[5]
       || v8->m128i_i16[6]
       || v8->m128i_i16[7] != 256) )
    {
      if ( v7 == -2 && (HIBYTE(v8->m128i_i16[0]) & 0xC0) == 0xC0 )
        v9 = 5;
      else
        v9 = 14;
    }
    else
    {
      v9 = 2;
    }
  }
  if ( !v4->m128i_i16[0]
    && !v4->m128i_i16[1]
    && !v4->m128i_i16[2]
    && !v4->m128i_i16[3]
    && !v4->m128i_i16[4]
    && !v4->m128i_i16[5]
    && !v4->m128i_i16[6]
    && v4->m128i_i16[7] == 256
    || v9 == 14 )
  {
    *(_DWORD *)(a1 + 24) = 0;
  }
  result = *(unsigned int *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 24) >> 28 == v9 )
  {
    result &= 0xFFFFFFFu;
    *(_DWORD *)(a1 + 24) = result;
  }
  return result;
}
