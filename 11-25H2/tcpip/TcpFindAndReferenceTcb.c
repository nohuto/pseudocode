/*
 * XREFs of TcpFindAndReferenceTcb @ 0x140094AE8
 * Callers:
 *     TcpRecordSoftErrorDatagram @ 0x140095E88 (TcpRecordSoftErrorDatagram.c)
 *     TcpSetConnectionObject @ 0x1400C11B0 (TcpSetConnectionObject.c)
 *     TcpGetTcbConnectionParameters @ 0x14014A3E8 (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     TcpFindAndReferenceTcbHelper @ 0x140093C58 (TcpFindAndReferenceTcbHelper.c)
 */

KSPIN_LOCK *__fastcall TcpFindAndReferenceTcb(__int64 a1, __int64 a2, __int16 a3, __int64 a4, unsigned __int16 a5)
{
  KSPIN_LOCK *v5; // rax
  KSPIN_LOCK *v6; // rbx

  v5 = (KSPIN_LOCK *)TcpFindAndReferenceTcbHelper(a1, a2, a3, a4, a5);
  v6 = v5;
  if ( v5 )
    KeAcquireSpinLockAtDpcLevel(v5);
  return v6;
}
