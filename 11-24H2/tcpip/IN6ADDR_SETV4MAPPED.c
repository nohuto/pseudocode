/*
 * XREFs of IN6ADDR_SETV4MAPPED @ 0x14007DA40
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x14001F330 (TcpResolveConnectRequestToPathAndAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D990 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     UdpIoControlEndpoint @ 0x14007EF40 (UdpIoControlEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140080490 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1400815C0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpIoControlEndpoint @ 0x14008BAF0 (TcpIoControlEndpoint.c)
 *     UdpConnectRedirectCallback @ 0x1400F7A10 (UdpConnectRedirectCallback.c)
 *     UdpEnumerateEndpoints @ 0x140138670 (UdpEnumerateEndpoints.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IN6ADDR_SETV4MAPPED(__int64 a1, _BYTE *a2, int a3, __int16 a4)
{
  int v5; // eax
  int v6; // edx
  int v7; // ecx
  __int64 result; // rax

  *(_WORD *)(a1 + 2) = a4;
  *(_WORD *)a1 = 23;
  *(_DWORD *)(a1 + 4) = 0;
  *(IN6_ADDR *)(a1 + 8) = in6addr_v4mappedprefix;
  *(_BYTE *)(a1 + 20) = *a2;
  *(_BYTE *)(a1 + 21) = a2[1];
  *(_BYTE *)(a1 + 22) = a2[2];
  *(_BYTE *)(a1 + 23) = a2[3];
  *(_DWORD *)(a1 + 24) = a3;
  v5 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 == -1 )
    goto LABEL_11;
  if ( (v5 & 0xF0) != 0xE0 )
  {
    if ( (_BYTE)v5 != 127 && (_WORD)v5 != 0xFEA9 )
    {
      v6 = 14;
      goto LABEL_6;
    }
LABEL_11:
    v6 = 2;
    goto LABEL_6;
  }
  if ( (v5 & 0xFFFFFF) == 0xE0 )
    goto LABEL_11;
  if ( (_WORD)v5 == 0xFFEF )
  {
    v6 = 4;
  }
  else
  {
    v6 = 14;
    if ( (_BYTE)v5 == 0xEF )
      v6 = 5;
  }
LABEL_6:
  if ( v6 == 14 || (_BYTE)v5 == 127 )
    *(_DWORD *)(a1 + 24) = 0;
  v7 = *(_DWORD *)(a1 + 24);
  result = *(_DWORD *)(a1 + 24) >> 28;
  if ( (_DWORD)result == v6 )
    *(_DWORD *)(a1 + 24) = v7 & 0xFFFFFFF;
  return result;
}
