/*
 * XREFs of RawStopConfigModule @ 0x14015A080
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1401B4C98 (InetStopNsiProvider.c)
 */

__int64 RawStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider(RawInetTransport);
  RawStartedModules &= ~0x20uLL;
  return result;
}
