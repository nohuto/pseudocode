/*
 * XREFs of RawStopProviderModule @ 0x1401599C0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1401B533C (InetStopTlProviderTransport.c)
 */

__int64 RawStopProviderModule()
{
  __int64 result; // rax

  result = InetStopTlProviderTransport(RawInetTransport);
  RawStartedModules &= ~0x10uLL;
  return result;
}
