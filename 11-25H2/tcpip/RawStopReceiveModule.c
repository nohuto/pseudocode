/*
 * XREFs of RawStopReceiveModule @ 0x140159CC0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x14014609C (InetReleasePool.c)
 */

__int64 RawStopReceiveModule()
{
  __int64 result; // rax

  result = InetReleasePool((void *)RawMessageIndicationPool, 0x494D6152u);
  RawStartedModules &= ~4uLL;
  return result;
}
