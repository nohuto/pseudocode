/*
 * XREFs of UdpStopReceiveModule @ 0x140159080
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x140145F0C (InetReleasePool.c)
 */

__int64 UdpStopReceiveModule()
{
  __int64 result; // rax

  result = InetReleasePool((void *)UdpMessageIndicationPool, 0x494D6455u);
  UdpStartedModules &= ~4uLL;
  return result;
}
