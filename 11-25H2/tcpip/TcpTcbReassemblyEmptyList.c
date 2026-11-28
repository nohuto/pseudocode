/*
 * XREFs of TcpTcbReassemblyEmptyList @ 0x1400A3698
 * Callers:
 *     TcpInjectFin @ 0x140036FB8 (TcpInjectFin.c)
 *     TcpShutdownTcb @ 0x1400841E4 (TcpShutdownTcb.c)
 *     TcpTcbReassemblyCheckConflicts @ 0x1400A1D70 (TcpTcbReassemblyCheckConflicts.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1400A4560 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbReassemblyRateTimeout @ 0x140154B2C (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1400A5150 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1400EE6A0 (TcpTcbReassemblyFreeHeader.c)
 */

__int64 __fastcall TcpTcbReassemblyEmptyList(__int64 a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rax
  int v4; // ecx
  __int64 result; // rax
  void *v6; // rcx

  v2 = **(_QWORD ***)(a1 + 936);
  while ( v2 )
  {
    v6 = v2;
    v2 = (_QWORD *)*v2;
    TcpTcbReassemblyFreeHeader(v6);
  }
  **(_QWORD **)(a1 + 936) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = 0LL;
  *(_WORD *)(*(_QWORD *)(a1 + 936) + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL) = 0;
  v3 = *(_QWORD *)(a1 + 936);
  v4 = -*(_DWORD *)(v3 + 24);
  *(_DWORD *)(v3 + 24) = 0;
  _InterlockedAdd64(&ReassemblySize, v4);
  result = *(_QWORD *)(a1 + 936);
  if ( !*(_DWORD *)(result + 48) )
    return TcpTcbSetReassembly(a1, 0LL);
  return result;
}
