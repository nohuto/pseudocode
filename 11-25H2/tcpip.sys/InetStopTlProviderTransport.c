/*
 * XREFs of InetStopTlProviderTransport
 * Callers:
 *     RawStopProviderModule
 *     TcpStopProviderModule
 *     UdpStopProviderModule
 * Callees:
 *     InetDereferenceTransport
 */

int __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int64 *)a1);
}
