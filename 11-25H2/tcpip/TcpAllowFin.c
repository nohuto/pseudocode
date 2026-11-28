/*
 * XREFs of TcpAllowFin @ 0x1400359A8
 * Callers:
 *     TcpInspectFin @ 0x140034040 (TcpInspectFin.c)
 *     TcpInjectFin @ 0x140036FB8 (TcpInjectFin.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTotalInOrderTcbInput @ 0x140035A00 (TcpTotalInOrderTcbInput.c)
 *     TcpAcceptFin @ 0x140035A40 (TcpAcceptFin.c)
 *     TcpTotalAvailableTcbInput @ 0x140035CE0 (TcpTotalAvailableTcbInput.c)
 *     TcpDeliverFinToClient @ 0x140035D10 (TcpDeliverFinToClient.c)
 */

__int64 __fastcall TcpAllowFin(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  KSPIN_LOCK *v6; // rcx

  result = TcpTotalInOrderTcbInput(a1);
  if ( !result )
  {
    if ( (*(_DWORD *)(v4 + 120) & 0x40) == 0 )
      TcpAcceptFin((PKSPIN_LOCK)v4);
    result = *(unsigned int *)(a1 + 124);
    if ( (result & 2) == 0 )
    {
      result = TcpTotalAvailableTcbInput(a1, v3, v5);
      if ( !result )
      {
        result = *(unsigned int *)(a1 + 120);
        if ( (result & 0x80u) == 0LL )
          return TcpDeliverFinToClient(v6);
      }
    }
  }
  return result;
}
