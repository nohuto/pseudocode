/*
 * XREFs of UdpStopConfigModule @ 0x140156970
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1401B49B8 (InetStopNsiProvider.c)
 */

__int64 UdpStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider(&UdpInetTransport);
  UdpStartedModules &= ~0x20uLL;
  return result;
}
