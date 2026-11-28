/*
 * XREFs of TcpSelectUrgentTcbDelivery @ 0x1400E9C20
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1400A6BC0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpInjectReceive @ 0x1400B0010 (TcpInjectReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0750 (TcpProcessFastDatagramBatch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSelectUrgentTcbDelivery(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 794) & 8) != 0 )
    return a1 + 552;
  else
    return *(_QWORD *)(a1 + 656);
}
