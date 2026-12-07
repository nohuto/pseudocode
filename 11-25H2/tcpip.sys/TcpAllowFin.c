/*
 * XREFs of TcpAllowFin
 * Callers:
 *     TcpInjectFin
 *     TcpInspectFin
 *     TcpTcbCarefulDatagram
 * Callees:
 *     TcpAcceptFin
 *     TcpDeliverFinToClient
 *     TcpTotalAvailableTcbInput
 *     TcpTotalInOrderTcbInput
 */

void __fastcall TcpAllowFin(__int64 a1)
{
  __int64 v2; // rdx
  LARGE_INTEGER *v3; // rcx
  KSPIN_LOCK *v4; // rcx

  if ( !TcpTotalInOrderTcbInput((_QWORD *)a1) )
  {
    if ( (v3[15].LowPart & 0x40) == 0 )
    {
      TcpAcceptFin(v3, v2);
    }
    if ( (*(_DWORD *)(a1 + 124) & 2) == 0 && !TcpTotalAvailableTcbInput(a1) && (*(_DWORD *)(a1 + 120) & 0x80u) == 0 )
    {
      TcpDeliverFinToClient(v4);
    }
  }
}
