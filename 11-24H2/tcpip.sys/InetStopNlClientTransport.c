/*
 * XREFs of InetStopNlClientTransport
 * Callers:
 *     RawStopNetworkModule
 *     TcpStopNetworkModule
 *     UdpStopNetworkModule
 * Callees:
 *     InetDereferenceTransport
 */

int __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int64 *)a1);
}
