/*
 * XREFs of TcpTotalInOrderTcbInput
 * Callers:
 *     TcpAllowFin
 *     TcpInjectFin
 *     TcpInjectReceive
 *     TcpIoControlTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     TcpValidateSetSilentModeRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalInOrderTcbInput(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx

  v1 = (_QWORD *)a1[82];
  if ( v1 )
  {
    v2 = v1[4] + v1[9] + v1[10];
  }
  else
  {
    v2 = 0LL;
  }
  return v2 + a1[73] + a1[78] + a1[79];
}
