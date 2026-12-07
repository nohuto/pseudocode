/*
 * XREFs of RawStopConfigModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider
 */

int RawStopConfigModule()
{
  int result; // eax

  result = InetStopNsiProvider((__int64)RawInetTransport);
  RawStartedModules &= ~0x20uLL;
  return result;
}
