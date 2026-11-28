/*
 * XREFs of UdpStopReceiveModule @ 0x140158E60
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x14014609C (InetReleasePool.c)
 */

__int64 UdpStopReceiveModule()
{
  __int64 result; // rax

  result = InetReleasePool((void *)UdpMessageIndicationPool, 0x494D6455u);
  UdpStartedModules &= ~4uLL;
  return result;
}
