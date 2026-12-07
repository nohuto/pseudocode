/*
 * XREFs of TcpngpDereferenceDriver
 * Callers:
 *     InetDereferenceTransport
 *     TlCleanup
 * Callees:
 *     <none>
 */

LONG TcpngpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&TcpngpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
  {
    return KeSetEvent(&TcpngpAllowUnloadEvent, 0, 0);
  }
  return result;
}
