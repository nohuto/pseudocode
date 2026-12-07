/*
 * XREFs of UdpStopReceiveModule
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool
 */

void UdpStopReceiveModule()
{
  InetReleasePool((char *)UdpMessageIndicationPool, 0x494D6455u);
  UdpStartedModules &= ~4uLL;
}
