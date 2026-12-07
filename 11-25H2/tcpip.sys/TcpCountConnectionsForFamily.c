/*
 * XREFs of TcpCountConnectionsForFamily
 * Callers:
 *     TcpEnumerateConnectionType
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 */

__int64 __fastcall TcpCountConnectionsForFamily(unsigned __int16 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  ULONG MaximumProcessorCount; // eax
  __int64 v4; // rdx
  __int64 v5; // r8

  v1 = 0;
  v2 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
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
        v1 += *(_DWORD *)(*(_QWORD *)(v2 + 128) + v4 - 116);
        --v5;
      }
      while ( v5 );
    }
    InetDereferenceAf(v2);
  }
  return v1;
}
