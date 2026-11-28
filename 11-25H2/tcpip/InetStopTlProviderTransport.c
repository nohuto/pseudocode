/*
 * XREFs of InetStopTlProviderTransport @ 0x1401B533C
 * Callers:
 *     TcpStopProviderModule @ 0x140150B10 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x140158640 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1401599C0 (RawStopProviderModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x140140328 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int64 *)a1);
}
