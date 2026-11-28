/*
 * XREFs of TcpTraceConnectionEstablishment @ 0x140063BA4
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x140061C50 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x140062B90 (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     InetTraceConnectionDataCore @ 0x1400F8250 (InetTraceConnectionDataCore.c)
 */

unsigned __int64 __fastcall TcpTraceConnectionEstablishment(__int64 a1, unsigned int a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rcx
  char v6; // cl
  __int16 v7; // si
  __int64 v8; // [rsp+A0h] [rbp+8h] BYREF

  v8 = 0LL;
  KeQuerySystemTimePrecise(&v8);
  result = *(_QWORD *)(a1 + 872);
  if ( result )
  {
    v5 = v8 - result;
    result = 0xA00000000LL;
    if ( v5 < 0xA00000000LL )
    {
      result = (unsigned __int64)((unsigned __int128)(v5 * (__int128)0x6666666666666667LL) >> 64) >> 63;
      *(_DWORD *)(a1 + 880) = v5 / 10;
    }
    else
    {
      *(_DWORD *)(a1 + 880) = -1;
    }
  }
  if ( qword_1402334A0 )
  {
    v7 = -1;
    if ( *(_DWORD *)(a1 + 176) < 0xFFFFu )
      v7 = *(_DWORD *)(a1 + 176);
    v6 = *(_BYTE *)(a1 + 793);
    return InetTraceConnectionDataCore(
             &TcpInetTransport,
             a2,
             *(_QWORD *)(a1 + 848),
             *(unsigned __int16 *)(*(_QWORD *)(a1 + 24) + 24LL),
             **(_QWORD **)(**(_QWORD **)(a1 + 32) + 16LL),
             *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL),
             *(_WORD *)(a1 + 116),
             *(_WORD *)(a1 + 118),
             v7,
             v6 & 1,
             (v6 & 4) != 0,
             (v6 & 0x10) != 0,
             *(_DWORD *)(a1 + 760),
             *(unsigned __int8 *)(a1 + 801),
             *(unsigned __int8 *)(a1 + 800));
  }
  return result;
}
