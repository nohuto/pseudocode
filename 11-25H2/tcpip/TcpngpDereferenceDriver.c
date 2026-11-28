/*
 * XREFs of TcpngpDereferenceDriver @ 0x1401458DC
 * Callers:
 *     InetDereferenceTransport @ 0x140140328 (InetDereferenceTransport.c)
 *     TlCleanup @ 0x140256DE0 (TlCleanup.c)
 * Callees:
 *     <none>
 */

LONG TcpngpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&TcpngpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&TcpngpAllowUnloadEvent, 0, 0);
  return result;
}
