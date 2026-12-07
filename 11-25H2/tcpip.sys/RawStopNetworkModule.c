/*
 * XREFs of RawStopNetworkModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport
 */

int RawStopNetworkModule()
{
  int result; // eax

  result = InetStopNlClientTransport((__int64)RawInetTransport);
  RawStartedModules &= ~8uLL;
  return result;
}
