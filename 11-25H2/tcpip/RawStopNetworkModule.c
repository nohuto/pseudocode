/*
 * XREFs of RawStopNetworkModule @ 0x140159F70
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1401B52F8 (InetStopNlClientTransport.c)
 */

__int64 RawStopNetworkModule()
{
  __int64 result; // rax

  result = InetStopNlClientTransport(RawInetTransport);
  RawStartedModules &= ~8uLL;
  return result;
}
