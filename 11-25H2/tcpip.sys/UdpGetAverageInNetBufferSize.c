/*
 * XREFs of UdpGetAverageInNetBufferSize
 * Callers:
 *     TcpipHealthTelemetryTimerRoutine
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 */

unsigned __int64 UdpGetAverageInNetBufferSize()
{
  unsigned __int64 v0; // rbx
  ULONG MaximumProcessorCount; // r15d
  __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // r14
  __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 result; // rax

  v0 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v2 = 0LL;
  v3 = 0LL;
  v4 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
  v5 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 0x17u);
  if ( MaximumProcessorCount )
  {
    v6 = 0LL;
    v7 = MaximumProcessorCount;
    do
    {
      if ( v4 )
      {
        v8 = *(_QWORD *)(v4 + 128);
        v2 += *(_QWORD *)(v6 + v8 + 16);
        v3 += *(_QWORD *)(v6 + v8 + 8);
      }
      if ( v5 )
      {
        v9 = *(_QWORD *)(v5 + 128);
        v2 += *(_QWORD *)(v9 + v6 + 16);
        v3 += *(_QWORD *)(v9 + v6 + 8);
      }
      v6 += 128LL;
      --v7;
    }
    while ( v7 );
  }
  if ( v4 )
  {
    InetDereferenceAf(v4);
  }
  if ( v5 )
  {
    InetDereferenceAf(v5);
  }
  if ( v3 != qword_14022A1F0 )
  {
    v0 = (v2 - qword_14022A1B0) / (unsigned __int64)(v3 - qword_14022A1F0);
  }
  result = v0;
  qword_14022A1B0 = v2;
  qword_14022A1F0 = v3;
  return result;
}
