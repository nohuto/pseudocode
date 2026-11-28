/*
 * XREFs of UdpFillGlobalCounterExWithGlobalRodStats @ 0x140156834
 * Callers:
 *     TcpipPcwGlobalExCallback @ 0x140144DB0 (TcpipPcwGlobalExCallback.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x14008A5F0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 */

void __fastcall UdpFillGlobalCounterExWithGlobalRodStats(__int64 a1)
{
  ULONG MaximumProcessorCount; // ebp
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  __int64 v5; // r8
  _QWORD *v6; // rdx
  __int64 v7; // r9

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = (_QWORD *)InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
  v4 = (_QWORD *)InetFindAndReferenceAf((__int64)&UdpInetTransport, 0x17u);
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
        *(_QWORD *)(a1 + 224) += *(_QWORD *)(v3[16] + v5 + 56);
      }
      if ( v4 )
        *v6 += *(_QWORD *)(v4[16] + v5 + 56);
      else
        v6 = (_QWORD *)(a1 + 224);
      v5 += 128LL;
      --v7;
    }
    while ( v7 );
  }
  if ( v3 )
    InetDereferenceAf(v3);
  if ( v4 )
    InetDereferenceAf(v4);
}
