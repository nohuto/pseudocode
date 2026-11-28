/*
 * XREFs of INET_UNALIGNED_ADDR_EQUAL @ 0x14006E950
 * Callers:
 *     TcpReceive @ 0x1400098A4 (TcpReceive.c)
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     UdpDeliverDatagrams @ 0x140066848 (UdpDeliverDatagrams.c)
 *     RawDeliverDatagrams @ 0x140068980 (RawDeliverDatagrams.c)
 *     WfpAlepIsSameEndpoint @ 0x14006E3EC (WfpAlepIsSameEndpoint.c)
 *     TcpMatchControlReceive @ 0x140096854 (TcpMatchControlReceive.c)
 *     IppFindOrCreateGroupForFragment @ 0x1400EF75C (IppFindOrCreateGroupForFragment.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_UNALIGNED_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
