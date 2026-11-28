/*
 * XREFs of InetInspectFirewallSystemPort @ 0x140141980
 * Callers:
 *     TcpSetSockOptListener @ 0x14003744C (TcpSetSockOptListener.c)
 *     UdpSetSockOptEndpoint @ 0x14007F3B0 (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x14008B030 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x14008D230 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetInspectFirewallSystemPort(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  if ( a2 && a3 == 4 && *a2 == 1 )
  {
    *(_DWORD *)(a1 + 508) |= 1u;
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x2000u);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
