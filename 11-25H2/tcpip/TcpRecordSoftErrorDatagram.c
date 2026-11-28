/*
 * XREFs of TcpRecordSoftErrorDatagram @ 0x140095E88
 * Callers:
 *     TcpValidateReceive @ 0x1400DA870 (TcpValidateReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpFindAndReferenceTcb @ 0x140094AE8 (TcpFindAndReferenceTcb.c)
 */

KSPIN_LOCK *__fastcall TcpRecordSoftErrorDatagram(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  KSPIN_LOCK *result; // rax
  __int64 v6; // rbx

  result = TcpFindAndReferenceTcb(a1, *(_QWORD *)(a2 + 32), *(_WORD *)(a3 + 2), *(_QWORD *)(a2 + 24), *(_WORD *)a3);
  v6 = (__int64)result;
  if ( result )
  {
    if ( (result[15] & 2) != 0 && (result[97] & 1) != 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)result[116] + 32LL);
      *(_DWORD *)(*(_QWORD *)result[116] + 36LL) = a4;
    }
    KeReleaseSpinLockFromDpcLevel(result);
    return (KSPIN_LOCK *)TcpDereferenceTcb(v6);
  }
  return result;
}
