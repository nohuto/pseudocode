/*
 * XREFs of TcpTcbTotalReassembly @ 0x14014C21C
 * Callers:
 *     TcpGetTcbConnectionObject @ 0x140093DA0 (TcpGetTcbConnectionObject.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400A4940 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpUpdateTcbEstats @ 0x1400A8350 (TcpUpdateTcbEstats.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbTotalReassembly(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // r8

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 124) & 0x10) != 0 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL);
    if ( v2 )
      return (unsigned int)(*(_DWORD *)(v2 + 20) + *(_DWORD *)(v2 + 24) - *(_DWORD *)(a1 + 528));
  }
  return v1;
}
