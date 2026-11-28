/*
 * XREFs of TcpFillGlobalCounterExWithGlobalRodStats @ 0x1401494F8
 * Callers:
 *     TcpipPcwGlobalExCallback @ 0x140144DB0 (TcpipPcwGlobalExCallback.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x14008A5F0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 */

void __fastcall TcpFillGlobalCounterExWithGlobalRodStats(_QWORD *a1)
{
  ULONG MaximumProcessorCount; // ebp
  _QWORD *v3; // rsi
  _QWORD *v4; // rdi
  __int64 v5; // rax
  _QWORD *v6; // r8
  _QWORD *v7; // r9
  __int64 v8; // rdx
  _QWORD *v9; // r10
  _QWORD *v10; // r11
  _QWORD *v11; // r14
  _QWORD *v12; // r15
  _QWORD *v13; // rbp
  _QWORD *v14; // r12
  _QWORD *v15; // r13
  __int64 v16; // [rsp+58h] [rbp+10h]

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v4 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  if ( MaximumProcessorCount )
  {
    v5 = MaximumProcessorCount;
    v6 = a1 + 15;
    v16 = MaximumProcessorCount;
    v7 = a1 + 16;
    v8 = 0LL;
    v9 = a1 + 17;
    v10 = a1 + 19;
    v11 = a1 + 20;
    v12 = a1 + 21;
    v13 = a1 + 22;
    v14 = a1 + 23;
    v15 = a1 + 24;
    do
    {
      if ( v3 )
      {
        v6 = a1 + 15;
        v7 = a1 + 16;
        v9 = a1 + 17;
        v10 = a1 + 19;
        v11 = a1 + 20;
        a1[15] += *(int *)(v3[16] + v8 + 8);
        v12 = a1 + 21;
        v13 = a1 + 22;
        v14 = a1 + 23;
        v15 = a1 + 24;
        a1[16] += *(int *)(v8 + v3[16]);
        a1[17] += *(int *)(v3[16] + v8 + 4);
        a1[19] += *(_QWORD *)(v3[16] + v8 + 56);
        a1[20] += *(_QWORD *)(v3[16] + v8 + 40);
        a1[21] += *(int *)(v3[16] + v8 + 64);
        a1[22] += *(int *)(v3[16] + v8 + 20);
        a1[23] += *(int *)(v3[16] + v8 + 72);
        a1[24] += *(int *)(v3[16] + v8 + 68);
        v5 = v16;
      }
      if ( v4 )
      {
        *v6 += *(int *)(v8 + v4[16] + 8);
        *v7 += *(int *)(v8 + v4[16]);
        *v9 += *(int *)(v8 + v4[16] + 4);
        *v10 += *(_QWORD *)(v8 + v4[16] + 56);
        *v11 += *(_QWORD *)(v8 + v4[16] + 40);
        *v12 += *(int *)(v8 + v4[16] + 64);
        *v13 += *(int *)(v8 + v4[16] + 20);
        *v14 += *(int *)(v8 + v4[16] + 72);
        *v15 += *(int *)(v8 + v4[16] + 68);
        v5 = v16;
      }
      else
      {
        v6 = a1 + 15;
        v7 = a1 + 16;
        v9 = a1 + 17;
        v10 = a1 + 19;
        v11 = a1 + 20;
        v12 = a1 + 21;
        v13 = a1 + 22;
        v14 = a1 + 23;
        v15 = a1 + 24;
      }
      v8 += 192LL;
      v16 = --v5;
    }
    while ( v5 );
  }
  if ( v3 )
    InetDereferenceAf(v3);
  if ( v4 )
    InetDereferenceAf(v4);
}
