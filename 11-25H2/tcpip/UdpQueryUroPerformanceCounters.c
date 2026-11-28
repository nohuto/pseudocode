/*
 * XREFs of UdpQueryUroPerformanceCounters @ 0x14011EFEC
 * Callers:
 *     TcpipPcwGlobalCallback @ 0x140144AD0 (TcpipPcwGlobalCallback.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 */

void __fastcall UdpQueryUroPerformanceCounters(_QWORD *a1, _QWORD *a2)
{
  ULONG MaximumProcessorCount; // eax
  ULONG v5; // ebp
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  *a1 = 0LL;
  *a2 = 0LL;
  v5 = MaximumProcessorCount;
  v6 = (_QWORD *)InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
  v7 = (_QWORD *)InetFindAndReferenceAf((__int64)&UdpInetTransport, 0x17u);
  if ( v5 )
  {
    v8 = 0LL;
    v9 = v5;
    do
    {
      if ( v6 )
      {
        *a1 += *(_QWORD *)(v6[16] + v8 + 72);
        *a2 += *(_QWORD *)(v6[16] + v8 + 64);
      }
      if ( v7 )
      {
        *a1 += *(_QWORD *)(v8 + v7[16] + 72);
        *a2 += *(_QWORD *)(v8 + v7[16] + 64);
      }
      v8 += 128LL;
      --v9;
    }
    while ( v9 );
  }
  if ( v6 )
    InetDereferenceAf(v6);
  if ( v7 )
    InetDereferenceAf(v7);
}
