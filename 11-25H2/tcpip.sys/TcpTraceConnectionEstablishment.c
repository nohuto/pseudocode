/*
 * XREFs of TcpTraceConnectionEstablishment
 * Callers:
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbComplete
 * Callees:
 *     InetTraceConnectionDataCore
 */

void __fastcall TcpTraceConnectionEstablishment(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  char v5; // cl
  __int16 v6; // si
  LARGE_INTEGER v7; // [rsp+A0h] [rbp+8h] BYREF

  v7.QuadPart = 0LL;
  KeQuerySystemTimePrecise(&v7);
  v4 = *(_QWORD *)(a1 + 872);
  if ( v4 )
  {
    if ( v7.QuadPart - v4 < 0xA00000000LL )
    {
      *(_DWORD *)(a1 + 880) = (v7.QuadPart - v4) / 10;
    }
    else
    {
      *(_DWORD *)(a1 + 880) = -1;
    }
  }
  if ( qword_1402334A0 )
  {
    v6 = -1;
    if ( *(_DWORD *)(a1 + 176) < 0xFFFFu )
    {
      v6 = *(_DWORD *)(a1 + 176);
    }
    v5 = *(_BYTE *)(a1 + 793);
    InetTraceConnectionDataCore(
      (__int64)&TcpInetTransport,
      a2,
      *(_KPROCESS **)(a1 + 848),
      *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL),
      **(int ***)(**(_QWORD **)(a1 + 32) + 16LL),
      *(int **)(*(_QWORD *)(a1 + 32) + 16LL),
      *(_WORD *)(a1 + 116),
      *(_WORD *)(a1 + 118),
      v6,
      v5 & 1,
      (v5 & 4) != 0,
      (v5 & 0x10) != 0,
      *(_DWORD *)(a1 + 760),
      *(unsigned __int8 *)(a1 + 801),
      *(unsigned __int8 *)(a1 + 800));
  }
}
