/*
 * XREFs of TcpTcbReassemblyEmptyList
 * Callers:
 *     TcpInjectFin
 *     TcpShutdownTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbReassemblyCheckConflicts
 *     TcpTcbReassemblyInsertSegment
 *     TcpTcbReassemblyRateTimeout
 * Callees:
 *     TcpTcbReassemblyFreeHeader
 *     TcpTcbSetReassembly
 */

void __fastcall TcpTcbReassemblyEmptyList(__int64 a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rax
  int v4; // ecx
  _QWORD *v5; // rcx

  v2 = **(_QWORD ***)(a1 + 936);
  while ( v2 )
  {
    v5 = v2;
    v2 = (_QWORD *)*v2;
    TcpTcbReassemblyFreeHeader(v5, 1);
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
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL) )
  {
    TcpTcbSetReassembly(a1, 0);
  }
}
