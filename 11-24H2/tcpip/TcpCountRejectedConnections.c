/*
 * XREFs of TcpCountRejectedConnections @ 0x140141464
 * Callers:
 *     TcpTlProviderIoControlCalloutRoutine @ 0x140126010 (TcpTlProviderIoControlCalloutRoutine.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x14008A5F0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 */

__int64 __fastcall TcpCountRejectedConnections(unsigned __int16 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdi
  ULONG MaximumProcessorCount; // eax
  __int64 v4; // rdx
  __int64 v5; // r8

  v1 = 0LL;
  v2 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v2 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount )
    {
      v4 = 0LL;
      v5 = MaximumProcessorCount;
      do
      {
        v4 += 192LL;
        v1 += *(_QWORD *)(v2[16] + v4 - 64);
        --v5;
      }
      while ( v5 );
    }
    InetDereferenceAf(v2);
  }
  return v1;
}
