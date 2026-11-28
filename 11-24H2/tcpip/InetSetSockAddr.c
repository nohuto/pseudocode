/*
 * XREFs of InetSetSockAddr @ 0x140054BC0
 * Callers:
 *     TcpIoControlTcb @ 0x140035400 (TcpIoControlTcb.c)
 *     TcpGetSockOptTcb @ 0x140035760 (TcpGetSockOptTcb.c)
 *     TcpIoControlListener @ 0x14003791C (TcpIoControlListener.c)
 *     UdpReceiveControlMessages @ 0x14005FFD0 (UdpReceiveControlMessages.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x140061BD0 (TcpCreateAndAcceptTcbComplete.c)
 *     RawCreateMessageIndication @ 0x14007E020 (RawCreateMessageIndication.c)
 *     UdpCreateMessageIndication @ 0x1400B93D0 (UdpCreateMessageIndication.c)
 *     TcpInspectConnectionOnListener @ 0x1400B9F04 (TcpInspectConnectionOnListener.c)
 *     RawIoControlEndpoint @ 0x1400F0DD4 (RawIoControlEndpoint.c)
 *     UdpEnumerateEndpoints_scrap @ 0x140156568 (UdpEnumerateEndpoints_scrap.c)
 * Callees:
 *     Ipv6AddressScope @ 0x140054D70 (Ipv6AddressScope.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall InetSetSockAddr(__int16 a1, __int64 a2, __int64 a3, __int128 *a4, unsigned int a5, __int16 a6)
{
  unsigned int v6; // esi
  __int64 result; // rax
  __int128 v9; // xmm0
  int v10; // ecx
  int v11; // edx
  int v12; // ecx

  v6 = a5;
  if ( a1 != 23 )
  {
    *(_DWORD *)(a3 + 4) = *(_DWORD *)a4;
    result = 0LL;
    *(_WORD *)a3 = 2;
    *(_WORD *)(a3 + 2) = a6;
    *(_QWORD *)(a3 + 8) = 0LL;
    return result;
  }
  *(_WORD *)a3 = 23;
  *(_WORD *)(a3 + 2) = a6;
  *(_DWORD *)(a3 + 4) = 0;
  if ( !(_BYTE)a2 )
  {
    v9 = *a4;
    *(_DWORD *)(a3 + 24) = a5;
    *(_OWORD *)(a3 + 8) = v9;
    v10 = Ipv6AddressScope(a3 + 8, a2);
    if ( !*(_WORD *)(a3 + 8)
      && !*(_WORD *)(a3 + 10)
      && !*(_WORD *)(a3 + 12)
      && !*(_WORD *)(a3 + 14)
      && !*(_WORD *)(a3 + 16)
      && !*(_WORD *)(a3 + 18)
      && !*(_WORD *)(a3 + 20)
      && *(_WORD *)(a3 + 22) == 256
      || v10 == 14 )
    {
      *(_DWORD *)(a3 + 24) = 0;
      v6 = 0;
    }
    result = v6 >> 28;
    if ( (_DWORD)result == v10 )
      *(_DWORD *)(a3 + 24) = v6 & 0xFFFFFFF;
    return result;
  }
  *(IN6_ADDR *)(a3 + 8) = in6addr_v4mappedprefix;
  *(_BYTE *)(a3 + 20) = *(_BYTE *)a4;
  *(_BYTE *)(a3 + 21) = *((_BYTE *)a4 + 1);
  *(_BYTE *)(a3 + 22) = *((_BYTE *)a4 + 2);
  *(_BYTE *)(a3 + 23) = *((_BYTE *)a4 + 3);
  *(_DWORD *)(a3 + 24) = a5;
  v11 = *(_DWORD *)a4;
  if ( *(_DWORD *)a4 != -1 )
  {
    if ( (v11 & 0xF0) == 0xE0 )
    {
      if ( (v11 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v11 == 0xFFEF )
        {
          v12 = 4;
        }
        else
        {
          v12 = 14;
          if ( (_BYTE)v11 == 0xEF )
            v12 = 5;
        }
        goto LABEL_21;
      }
    }
    else if ( (_BYTE)v11 != 127 && (_WORD)v11 != 0xFEA9 )
    {
      v12 = 14;
      goto LABEL_21;
    }
  }
  v12 = 2;
LABEL_21:
  if ( v12 == 14 || (_BYTE)v11 == 127 )
    *(_DWORD *)(a3 + 24) = 0;
  result = *(_DWORD *)(a3 + 24) >> 28;
  if ( (_DWORD)result == v12 )
    *(_DWORD *)(a3 + 24) &= 0xFFFFFFFu;
  return result;
}
