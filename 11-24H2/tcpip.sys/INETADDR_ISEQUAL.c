/*
 * XREFs of INETADDR_ISEQUAL
 * Callers:
 *     AlepCreateRedirectRecord
 *     ProcessRedirectLayerForNonNativeTCP
 *     TcpFindConnectionTuple
 *     TlShimGetRedirectRecordForNonTCPEndpoint
 *     UdpConnectRedirectCallback
 * Callees:
 *     <none>
 */

BOOLEAN INETADDR_ISEQUAL(const SOCKADDR *a, const SOCKADDR *b)
{
  ADDRESS_FAMILY sa_family; // ax

  sa_family = b->sa_family;
  if ( a->sa_family != 23 )
  {
    return sa_family == 2 && *(_DWORD *)&a->sa_data[2] == *(_DWORD *)&b->sa_data[2];
  }
  return sa_family == 23
      && *(_DWORD *)&a[1].sa_data[6] == *(_DWORD *)&b[1].sa_data[6]
      && *(_QWORD *)&a[1].sa_family == *(_QWORD *)&b[1].sa_family
      && *(_QWORD *)&a->sa_data[6] == *(_QWORD *)&b->sa_data[6];
}
