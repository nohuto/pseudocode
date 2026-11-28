/*
 * XREFs of TcpControlReceive @ 0x140096AB4
 * Callers:
 *     TcpNlClientReceiveControlMessage @ 0x140096A60 (TcpNlClientReceiveControlMessage.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpMatchControlReceive @ 0x140096854 (TcpMatchControlReceive.c)
 *     TcpValidateControlReceive @ 0x140096B60 (TcpValidateControlReceive.c)
 *     TcpFlushDelay @ 0x1400A9A70 (TcpFlushDelay.c)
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
    v6 = (__int16 *)TcpValidateControlReceive(a2);
    if ( v6 )
    {
      a2[10] = v6;
      TcpMatchControlReceive(a1, a2, *v6, v6[1]);
    }
    else
    {
      *(_DWORD *)(a2[1] + 140LL) = -1073741250;
    }
    a2 = (_QWORD *)*a2;
  }
  return TcpFlushDelay(LockArray_high, (unsigned int)v5);
}
