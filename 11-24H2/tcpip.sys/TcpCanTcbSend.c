/*
 * XREFs of TcpCanTcbSend
 * Callers:
 *     TcpPtoTimeout
 *     TcpTcbCarefulDatagram
 * Callees:
 *     <none>
 */

bool __fastcall TcpCanTcbSend(__int64 a1)
{
  return *(_QWORD *)(a1 + 448) || (TcpThFlags[*(int *)(a1 + 112)] & 3) != 0;
}
