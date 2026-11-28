/*
 * XREFs of TcpFlushRequestReceive @ 0x140035F34
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x14002D590 (TcpLeaveTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 * Callees:
 *     TcpFlushTcbDelivery @ 0x140035F80 (TcpFlushTcbDelivery.c)
 */

__int64 __fastcall TcpFlushRequestReceive(PKSPIN_LOCK SpinLock)
{
  __int64 result; // rax

  result = TcpFlushTcbDelivery(SpinLock);
  if ( SpinLock[82] )
    return TcpFlushTcbDelivery(SpinLock);
  return result;
}
