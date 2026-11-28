/*
 * XREFs of UdpStopConfigModule @ 0x140156B90
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1401B4C98 (InetStopNsiProvider.c)
 */

__int64 UdpStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider(&UdpInetTransport);
  UdpStartedModules &= ~0x20uLL;
  return result;
}
