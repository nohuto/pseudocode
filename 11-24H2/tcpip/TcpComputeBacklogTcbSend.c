/*
 * XREFs of TcpComputeBacklogTcbSend @ 0x140036ED8
 * Callers:
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpIoControlTcb @ 0x140035400 (TcpIoControlTcb.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x140036CE0 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpNotifyBacklogChangeSend @ 0x1400ABBCC (TcpNotifyBacklogChangeSend.c)
 *     TcpUpdateBacklogTcbSend @ 0x140109B58 (TcpUpdateBacklogTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeBacklogTcbSend(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 808) & 0x200) == 0 )
    return 0x10000LL;
  if ( *(_BYTE *)(a1 + 790) )
    return *(unsigned int *)(a1 + 168);
  return (unsigned int)TcpBackLogRange[*(unsigned __int8 *)(a1 + 172)];
}
