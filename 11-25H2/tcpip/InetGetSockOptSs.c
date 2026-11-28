/*
 * XREFs of InetGetSockOptSs @ 0x1400E6944
 * Callers:
 *     TcpGetSockOptListener @ 0x140037A84 (TcpGetSockOptListener.c)
 *     UdpGetSockOptEndpoint @ 0x14007EA18 (UdpGetSockOptEndpoint.c)
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x14008CD30 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 *     RawGetSockOptEndpoint @ 0x140121338 (RawGetSockOptEndpoint.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     InetQuerySessionInformationAf @ 0x1400E6A00 (InetQuerySessionInformationAf.c)
 */

__int64 __fastcall InetGetSockOptSs(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        char a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD *v11; // rbx

  v11 = a1;
  if ( !a4 || a5 )
  {
    if ( a6 )
    {
      if ( a5 )
        return 3221225488LL;
    }
    else
    {
      a2 = a1[3];
      if ( !a2 )
      {
        a2 = InetFindAndReferenceAf(a3, 2u);
        v11[3] = a2;
      }
      v11 += 2;
    }
  }
  if ( a2 )
    return InetQuerySessionInformationAf(a2, *v11, 0, a6, a7, a8, a9, a10);
  return 3221225488LL;
}
