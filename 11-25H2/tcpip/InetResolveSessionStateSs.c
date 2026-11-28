/*
 * XREFs of InetResolveSessionStateSs @ 0x1400268D8
 * Callers:
 *     ReferenceEndpointInAssignmentIfMatched @ 0x140026AA0 (ReferenceEndpointInAssignmentIfMatched.c)
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     InetLookupPortEndpoint @ 0x1400603A0 (InetLookupPortEndpoint.c)
 *     UdpReceiveDatagrams @ 0x1400655C0 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x140066888 (UdpDeliverDatagrams.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetResolveSessionStateSs(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  if ( a2 == a3 )
  {
    if ( a4 )
      *a4 = *(_DWORD *)(a1 + 8);
    if ( a5 )
      *a5 = *(_DWORD *)(a1 + 12);
    return *(_QWORD *)a1;
  }
  else if ( a3 == *(_QWORD *)(a1 + 24) )
  {
    if ( a4 )
      *a4 = *(_DWORD *)(a1 + 32);
    if ( a5 )
      *a5 = *(_DWORD *)(a1 + 36);
    return *(_QWORD *)(a1 + 16);
  }
  else
  {
    if ( a4 )
      *a4 = 0;
    if ( a5 )
      *a5 = 0;
    return 0LL;
  }
}
