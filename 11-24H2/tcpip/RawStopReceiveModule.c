/*
 * XREFs of RawStopReceiveModule @ 0x140159EE0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x140145F0C (InetReleasePool.c)
 */

__int64 RawStopReceiveModule()
{
  __int64 result; // rax

  result = InetReleasePool((void *)RawMessageIndicationPool, 0x494D6152u);
  RawStartedModules &= ~4uLL;
  return result;
}
