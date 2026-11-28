/*
 * XREFs of RawStopInetModule @ 0x140159110
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x140140328 (InetDereferenceTransport.c)
 */

__int64 RawStopInetModule()
{
  __int64 result; // rax

  result = InetDereferenceTransport((volatile signed __int64 *)RawInetTransport);
  RawStartedModules &= ~1uLL;
  return result;
}
