/*
 * XREFs of TcpGetAverageInSegSize @ 0x14014A064
 * Callers:
 *     TcpipHealthTelemetryTimerRoutine @ 0x140142810 (TcpipHealthTelemetryTimerRoutine.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 */

unsigned __int64 TcpGetAverageInSegSize()
{
  unsigned __int64 v0; // rbx
  ULONG MaximumProcessorCount; // r15d
  __int64 v2; // r14
  __int64 v3; // rdi
  _QWORD *v4; // rbp
  _QWORD *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 result; // rax

  v0 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v2 = 0LL;
  v3 = 0LL;
  v4 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v5 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  if ( MaximumProcessorCount )
  {
    v6 = 0LL;
    v7 = MaximumProcessorCount;
    do
    {
      if ( v4 )
      {
        v2 += *(_QWORD *)(v4[16] + v6 + 48);
        v3 += *(_QWORD *)(v4[16] + v6 + 40);
      }
      if ( v5 )
      {
        v2 += *(_QWORD *)(v5[16] + v6 + 48);
        v3 += *(_QWORD *)(v5[16] + v6 + 40);
      }
      v6 += 192LL;
      --v7;
    }
    while ( v7 );
  }
  if ( v4 )
    InetDereferenceAf(v4);
  if ( v5 )
    InetDereferenceAf(v5);
  if ( v3 != qword_14022A1A8 )
    v0 = (v2 - qword_14022A1E8) / (unsigned __int64)(v3 - qword_14022A1A8);
  result = v0;
  qword_14022A1E8 = v2;
  qword_14022A1A8 = v3;
  return result;
}
