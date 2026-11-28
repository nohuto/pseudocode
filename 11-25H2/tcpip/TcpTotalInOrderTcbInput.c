/*
 * XREFs of TcpTotalInOrderTcbInput @ 0x140035A00
 * Callers:
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpIoControlTcb @ 0x140035400 (TcpIoControlTcb.c)
 *     TcpAllowFin @ 0x1400359A8 (TcpAllowFin.c)
 *     TcpInjectFin @ 0x140036FB8 (TcpInjectFin.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpInjectReceive @ 0x1400B03D0 (TcpInjectReceive.c)
 *     TcpValidateSetSilentModeRequest @ 0x140150220 (TcpValidateSetSilentModeRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalInOrderTcbInput(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx

  v1 = (_QWORD *)a1[82];
  if ( v1 )
    v2 = v1[4] + v1[9] + v1[10];
  else
    v2 = 0LL;
  return v2 + a1[73] + a1[78] + a1[79];
}
