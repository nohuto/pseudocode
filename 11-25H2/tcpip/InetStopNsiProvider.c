/*
 * XREFs of InetStopNsiProvider @ 0x1401B49B8
 * Callers:
 *     TcpStopConfigModule @ 0x14014C190 (TcpStopConfigModule.c)
 *     UdpStopConfigModule @ 0x140156970 (UdpStopConfigModule.c)
 *     RawStopConfigModule @ 0x140159E60 (RawStopConfigModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x140140328 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNsiProvider(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 328));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 328));
  NetioShutdownWorkQueue(a1 + 816);
  return InetDereferenceTransport((volatile signed __int64 *)a1);
}
