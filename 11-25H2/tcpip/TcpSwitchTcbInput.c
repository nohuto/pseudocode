/*
 * XREFs of TcpSwitchTcbInput @ 0x140141B88
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1400A6F80 (TcpAdvanceTcbRcvWnd.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0B10 (TcpProcessFastDatagramBatch.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpSwitchTcbInput(__int64 a1)
{
  __int64 v1; // rax

  if ( (*(_BYTE *)(a1 + 794) & 8) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 576) + *(_QWORD *)(a1 + 584);
    if ( v1 )
    {
      *(_QWORD *)(a1 + 616) = 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 616) = a1 + 592;
      LOBYTE(v1) = *(_BYTE *)(a1 + 123) & 1;
      *(_BYTE *)(a1 + 132) = v1;
    }
  }
  return v1;
}
