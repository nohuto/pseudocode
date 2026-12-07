/*
 * XREFs of TcpControlReceive
 * Callers:
 *     TcpNlClientReceiveControlMessage
 * Callees:
 *     TcpFlushDelay
 *     TcpMatchControlReceive
 *     TcpQueryMicrosecondCount
 *     TcpValidateControlReceive
 */

__int64 __fastcall TcpControlReceive(__int64 a1, _QWORD *a2)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v5; // rdi
  __int16 *v6; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  while ( a2 )
  {
    v6 = (__int16 *)TcpValidateControlReceive((__int64)a2);
    if ( v6 )
    {
      a2[10] = v6;
      TcpMatchControlReceive(a1, (__int64)a2, *v6, v6[1]);
    }
    else
    {
      *(_DWORD *)(a2[1] + 140LL) = -1073741250;
    }
    a2 = (_QWORD *)*a2;
  }
  return TcpFlushDelay(LockArray_high, (unsigned int)v5);
}
