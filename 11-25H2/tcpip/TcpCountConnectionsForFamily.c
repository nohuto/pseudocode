/*
 * XREFs of TcpCountConnectionsForFamily @ 0x14014166C
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1400F62A0 (TcpEnumerateConnectionType.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 */

__int64 __fastcall TcpCountConnectionsForFamily(unsigned __int16 a1)
{
  unsigned int v1; // ebx
  _QWORD *v2; // rdi
  ULONG MaximumProcessorCount; // eax
  __int64 v4; // rdx
  __int64 v5; // r8

  v1 = 0;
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
        v1 += *(_DWORD *)(v2[16] + v4 - 116);
        --v5;
      }
      while ( v5 );
    }
    InetDereferenceAf(v2);
  }
  return v1;
}
