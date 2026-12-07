/*
 * XREFs of INET_UNALIGNED_ADDR_EQUAL
 * Callers:
 *     IppFindOrCreateGroupForFragment
 *     RawDeliverDatagrams
 *     TcpMatchControlReceive
 *     TcpMatchReceive
 *     TcpReceive
 *     UdpDeliverDatagrams
 *     WfpAlepIsSameEndpoint
 * Callees:
 *     <none>
 */

BOOLEAN INET_UNALIGNED_ADDR_EQUAL(ADDRESS_FAMILY af, const void *a, const void *b)
{
  if ( af != 23 )
  {
    return *(_DWORD *)a == *(_DWORD *)b;
  }
  return *((_QWORD *)a + 1) == *((_QWORD *)b + 1) && *(_QWORD *)a == *(_QWORD *)b;
}
