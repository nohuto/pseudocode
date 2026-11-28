/*
 * XREFs of RawStopConfigModule @ 0x140159E60
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1401B49B8 (InetStopNsiProvider.c)
 */

__int64 RawStopConfigModule()
{
  __int64 result; // rax

  result = InetStopNsiProvider(RawInetTransport);
  RawStartedModules &= ~0x20uLL;
  return result;
}
