/*
 * XREFs of UdpFillGlobalCounterExWithGlobalRodStats
 * Callers:
 *     TcpipPcwGlobalExCallback
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 */

void __fastcall UdpFillGlobalCounterExWithGlobalRodStats(__int64 a1)
{
  ULONG MaximumProcessorCount; // ebp
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // r8
  _QWORD *v6; // rdx
  __int64 v7; // r9

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
  v4 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 0x17u);
  if ( MaximumProcessorCount )
  {
    v5 = 0LL;
    v6 = (_QWORD *)(a1 + 224);
    v7 = MaximumProcessorCount;
    do
    {
      if ( v3 )
      {
        v6 = (_QWORD *)(a1 + 224);
        *(_QWORD *)(a1 + 224) += *(_QWORD *)(*(_QWORD *)(v3 + 128) + v5 + 56);
      }
      if ( v4 )
      {
        *v6 += *(_QWORD *)(*(_QWORD *)(v4 + 128) + v5 + 56);
      }
      else
      {
        v6 = (_QWORD *)(a1 + 224);
      }
      v5 += 128LL;
      --v7;
    }
    while ( v7 );
  }
  if ( v3 )
  {
    InetDereferenceAf(v3);
  }
  if ( v4 )
  {
    InetDereferenceAf(v4);
  }
}
