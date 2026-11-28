/*
 * XREFs of TcpExpectedReceiveNext @ 0x1400A3540
 * Callers:
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpExpectedReceiveNext(_QWORD *a1)
{
  _QWORD *v1; // rdx
  __int64 v2; // r8

  v1 = (_QWORD *)a1[82];
  if ( v1 )
    v2 = v1[4] + v1[9] + v1[10] - v1[11];
  else
    v2 = 0LL;
  return v2 + a1[73] + a1[78] + a1[79] - a1[80];
}
