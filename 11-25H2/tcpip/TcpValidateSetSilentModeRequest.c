/*
 * XREFs of TcpValidateSetSilentModeRequest @ 0x140150220
 * Callers:
 *     TcpIoControlTcb @ 0x140035400 (TcpIoControlTcb.c)
 * Callees:
 *     TcpTotalInOrderTcbInput @ 0x140035A00 (TcpTotalInOrderTcbInput.c)
 */

__int64 __fastcall TcpValidateSetSilentModeRequest(_QWORD *a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rcx

  if ( a1[56] || a1[86] || a1[85] || TcpTotalInOrderTcbInput(a1) )
    return 3221225860LL;
  v4 = *(_QWORD *)(v1 + 656);
  v5 = v4 ? *(_QWORD *)(v4 + 32) : v3;
  if ( *(_QWORD *)(v2 + 584) + v5 )
    return 3221225860LL;
  else
    return *(_WORD *)(v2 + 812) != 0 ? 0xC0000184 : 0;
}
