/*
 * XREFs of InetStopTlProviderTransport @ 0x1401B561C
 * Callers:
 *     TcpStopProviderModule @ 0x140150D30 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x140158860 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x140159BE0 (RawStopProviderModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x140140198 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int64 *)a1);
}
