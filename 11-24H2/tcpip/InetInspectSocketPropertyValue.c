/*
 * XREFs of InetInspectSocketPropertyValue @ 0x140121668
 * Callers:
 *     TcpSetSockOptListener @ 0x14003744C (TcpSetSockOptListener.c)
 *     UdpSetSockOptEndpoint @ 0x14007F370 (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x14008AC70 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x14008CE70 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     WfpAleSetSocketPropertyValue @ 0x140140F40 (WfpAleSetSocketPropertyValue.c)
 */

__int64 __fastcall InetInspectSocketPropertyValue(__int64 a1, int *a2, unsigned __int64 a3)
{
  __int64 v4; // rdx
  int v5; // eax

  if ( a3 >= 4 )
  {
    v4 = 0LL;
    if ( a2 )
    {
      v5 = *a2;
      switch ( v5 )
      {
        case 10:
          v4 = 2LL;
          return WfpAleSetSocketPropertyValue(a1, v4);
        case 20:
        case 30:
          v4 = 4LL;
          return WfpAleSetSocketPropertyValue(a1, v4);
        case -1:
          return WfpAleSetSocketPropertyValue(a1, v4);
      }
    }
  }
  return 3221225485LL;
}
