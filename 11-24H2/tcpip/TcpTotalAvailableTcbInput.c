/*
 * XREFs of TcpTotalAvailableTcbInput @ 0x140035CE0
 * Callers:
 *     TcpIoControlTcb @ 0x140035400 (TcpIoControlTcb.c)
 *     TcpAllowFin @ 0x1400359A8 (TcpAllowFin.c)
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1400939E0 (TcpGetTcbConnectionObject.c)
 *     TcpDeliverInput @ 0x1400A68C0 (TcpDeliverInput.c)
 *     TcpUpdateTcbEstats @ 0x1400A7F90 (TcpUpdateTcbEstats.c)
 *     TcpDeliverReceive @ 0x1400B0464 (TcpDeliverReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalAvailableTcbInput(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 656);
  if ( v1 )
    return *(_QWORD *)(v1 + 24) + *(_QWORD *)(a1 + 576);
  else
    return *(_QWORD *)(a1 + 576);
}
