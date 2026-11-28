/*
 * XREFs of TcpTcbReassemblyDsackPending @ 0x1400F6210
 * Callers:
 *     TcpInjectFin @ 0x140036FB8 (TcpInjectFin.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpTcbHeaderSend @ 0x1400AA228 (TcpTcbHeaderSend.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTcbReassemblyDsackPending(__int64 a1)
{
  return (*(_DWORD *)(a1 + 124) & 0x10) != 0 && *(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL);
}
