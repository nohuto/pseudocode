/*
 * XREFs of TcpCanTcbSend @ 0x1400A0EA0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     TcpPtoTimeout @ 0x1400B56FC (TcpPtoTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpCanTcbSend(__int64 a1)
{
  return *(_QWORD *)(a1 + 448) || (TcpThFlags[*(int *)(a1 + 112)] & 3) != 0;
}
