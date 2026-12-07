/*
 * XREFs of InetInspectSocketPropertyValue
 * Callers:
 *     RawSetSockOptEndpoint
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     UdpSetSockOptEndpoint
 * Callees:
 *     WfpAleSetSocketPropertyValue
 */

__int64 __fastcall InetInspectSocketPropertyValue(__int64 a1, int *a2, unsigned __int64 a3)
{
  int v4; // edx
  int v5; // eax

  if ( a3 >= 4 )
  {
    v4 = 0;
    if ( a2 )
    {
      v5 = *a2;
      switch ( v5 )
      {
        case 10:
          v4 = 2;
          return WfpAleSetSocketPropertyValue(a1, v4);
        case 20:
        case 30:
          v4 = 4;
          return WfpAleSetSocketPropertyValue(a1, v4);
        case -1:
          return WfpAleSetSocketPropertyValue(a1, v4);
      }
    }
  }
  return 3221225485LL;
}
