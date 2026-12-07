/*
 * XREFs of RawStopReceiveModule
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool
 */

void RawStopReceiveModule()
{
  InetReleasePool((char *)RawMessageIndicationPool, 0x494D6152u);
  RawStartedModules &= ~4uLL;
}
