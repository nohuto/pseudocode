/*
 * XREFs of RawStopInetModule @ 0x140159330
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x140140198 (InetDereferenceTransport.c)
 */

__int64 RawStopInetModule()
{
  __int64 result; // rax

  result = InetDereferenceTransport((volatile signed __int64 *)RawInetTransport);
  RawStartedModules &= ~1uLL;
  return result;
}
