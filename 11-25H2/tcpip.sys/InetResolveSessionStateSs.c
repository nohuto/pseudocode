/*
 * XREFs of InetResolveSessionStateSs
 * Callers:
 *     InetLookupPortEndpoint
 *     ReferenceEndpointInAssignmentIfMatched
 *     TcpMatchReceive
 *     UdpDeliverDatagrams
 *     UdpReceiveDatagrams
 * Callees:
 *     <none>
 */

__int64 __fastcall InetResolveSessionStateSs(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  if ( a2 == a3 )
  {
    if ( a4 )
    {
      *a4 = *(_DWORD *)(a1 + 8);
    }
    if ( a5 )
    {
      *a5 = *(_DWORD *)(a1 + 12);
    }
    return *(_QWORD *)a1;
  }
  else if ( a3 == *(_QWORD *)(a1 + 24) )
  {
    if ( a4 )
    {
      *a4 = *(_DWORD *)(a1 + 32);
    }
    if ( a5 )
    {
      *a5 = *(_DWORD *)(a1 + 36);
    }
    return *(_QWORD *)(a1 + 16);
  }
  else
  {
    if ( a4 )
    {
      *a4 = 0;
    }
    if ( a5 )
    {
      *a5 = 0;
    }
    return 0LL;
  }
}
