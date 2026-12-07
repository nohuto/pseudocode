/*
 * XREFs of UdpQueryUroPerformanceCounters
 * Callers:
 *     TcpipPcwGlobalCallback
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 */

void __fastcall UdpQueryUroPerformanceCounters(_QWORD *a1, _QWORD *a2)
{
  ULONG MaximumProcessorCount; // eax
  ULONG v5; // ebp
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  *a1 = 0LL;
  *a2 = 0LL;
  v5 = MaximumProcessorCount;
  v6 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
  v7 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 0x17u);
  if ( v5 )
  {
    v8 = 0LL;
    v9 = v5;
    do
    {
      if ( v6 )
      {
        *a1 += *(_QWORD *)(*(_QWORD *)(v6 + 128) + v8 + 72);
        *a2 += *(_QWORD *)(*(_QWORD *)(v6 + 128) + v8 + 64);
      }
      if ( v7 )
      {
        *a1 += *(_QWORD *)(v8 + *(_QWORD *)(v7 + 128) + 72);
        *a2 += *(_QWORD *)(v8 + *(_QWORD *)(v7 + 128) + 64);
      }
      v8 += 128LL;
      --v9;
    }
    while ( v9 );
  }
  if ( v6 )
  {
    InetDereferenceAf(v6);
  }
  if ( v7 )
  {
    InetDereferenceAf(v7);
  }
}
