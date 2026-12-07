/*
 * XREFs of TcpFlushRequestReceive
 * Callers:
 *     TcpLeaveTcbDelivery
 *     TcpShutdownTcb
 * Callees:
 *     TcpFlushTcbDelivery
 */

char __fastcall TcpFlushRequestReceive(LARGE_INTEGER *SpinLock, unsigned int a2)
{
  char result; // al
  KSPIN_LOCK *QuadPart; // rdx

  result = TcpFlushTcbDelivery(SpinLock, (KSPIN_LOCK *)&SpinLock[69].QuadPart, a2);
  QuadPart = (KSPIN_LOCK *)SpinLock[82].QuadPart;
  if ( QuadPart )
  {
    return TcpFlushTcbDelivery(SpinLock, QuadPart, a2);
  }
  return result;
}
