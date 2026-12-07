/*
 * XREFs of TcpSelectUrgentTcbDelivery
 * Callers:
 *     TcpAdvanceTcbRcvWnd
 *     TcpInjectReceive
 *     TcpInspectReceive
 *     TcpProcessFastDatagramBatch
 *     TcpTcbCarefulDatagram
 *     TcpTcbReceive
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSelectUrgentTcbDelivery(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 794) & 8) != 0 )
  {
    return a1 + 552;
  }
  else
  {
    return *(_QWORD *)(a1 + 656);
  }
}
