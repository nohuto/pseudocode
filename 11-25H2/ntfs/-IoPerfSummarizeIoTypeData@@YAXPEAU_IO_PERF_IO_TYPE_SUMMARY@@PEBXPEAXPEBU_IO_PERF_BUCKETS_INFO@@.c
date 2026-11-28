/*
 * XREFs of ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x14022A114
 * Callers:
 *     IoPerfSummarizeEntityData @ 0x140229ED8 (IoPerfSummarizeEntityData.c)
 * Callees:
 *     IoPerfComputeLargeRatio @ 0x140002900 (IoPerfComputeLargeRatio.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     IoPerfPrintTimeInterval @ 0x14022A39C (IoPerfPrintTimeInterval.c)
 *     ?IoPerfGetLatencyNsBucket@@YA_J_J@Z @ 0x14022A544 (-IoPerfGetLatencyNsBucket@@YA_J_J@Z.c)
 */

void __fastcall IoPerfSummarizeIoTypeData(
        struct _IO_PERF_IO_TYPE_SUMMARY *a1,
        char *a2,
        char *a3,
        const struct _IO_PERF_BUCKETS_INFO *a4)
{
  unsigned int v4; // r12d
  __int64 v5; // rsi
  int v7; // ecx
  const struct _IO_PERF_BUCKETS_INFO *v8; // r13
  void *v9; // r15
  unsigned int v10; // ebp
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int16 i; // cx
  __int64 v22; // r10
  __int64 LatencyNsBucket; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // r10
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // r9
  __int64 v32; // r9
  int v33; // [rsp+20h] [rbp-58h]
  int v34; // [rsp+80h] [rbp+8h]

  v4 = *((unsigned __int16 *)a4 + 1);
  v5 = 0LL;
  v7 = *(unsigned __int16 *)a4;
  v8 = a4;
  v34 = *((_DWORD *)a4 + 10);
  v9 = a3;
  v33 = v7;
  v10 = 0;
  if ( *((_WORD *)a4 + 1) )
  {
    do
    {
      v11 = v7 * v10;
      v12 = v11;
      v13 = *(_QWORD *)&a2[v11] - *(_QWORD *)&a3[v11];
      v14 = IoPerfComputeLargeRatio(*(_QWORD *)&a2[v11 + 8] - *(_QWORD *)&a3[v11 + 8], 1000000000LL, qword_140098A60);
      *(_QWORD *)(*(_QWORD *)a1 + 8LL * *((unsigned __int16 *)a1 + 18)) = v13;
      v15 = *((unsigned __int16 *)a1 + 16);
      v16 = *((_QWORD *)a1 + 2);
      *((_QWORD *)a1 + 5) += v13;
      ++*((_WORD *)a1 + 18);
      *(_QWORD *)(v16 + 8 * v15) = v14;
      *((_QWORD *)a1 + 6) += v14;
      ++*((_WORD *)a1 + 16);
      if ( v34 == 1 )
      {
        v19 = *(_QWORD *)&a2[v12 + 16] - *(_QWORD *)&a3[v12 + 16];
        *(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL * *((unsigned __int16 *)a1 + 17)) = v19;
        *((_QWORD *)a1 + 52) += v19;
        ++*((_WORD *)a1 + 17);
      }
      else if ( v34 == 2 )
      {
        v17 = *(_QWORD *)&a2[v12 + 16] - *(_QWORD *)&a3[v12 + 16];
        *(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL * *((unsigned __int16 *)a1 + 17)) = v17;
        *((_QWORD *)a1 + 52) += v17;
        ++*((_WORD *)a1 + 17);
        v18 = *(_QWORD *)&a2[v12 + 24] - *(_QWORD *)&a3[v12 + 24];
        *(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL * *((unsigned __int16 *)a1 + 19)) = v18;
        *((_QWORD *)a1 + 54) += v18;
        ++*((_WORD *)a1 + 19);
      }
      v7 = v33;
      ++v10;
    }
    while ( v10 < v4 );
    v8 = a4;
    v5 = 0LL;
    v9 = a3;
  }
  v20 = 0LL;
  for ( i = 0; i < WORD1(qword_140098980); ++i )
  {
    v20 += *(_QWORD *)(*(_QWORD *)a1 + 8LL * i);
    if ( v20 >= *((_QWORD *)a1 + 5) / 2LL )
    {
      *((_QWORD *)a1 + 37) = qword_140098988[i];
      break;
    }
  }
  v22 = *((_QWORD *)a1 + 5);
  if ( v22 > 0 )
    v5 = *((_QWORD *)a1 + 6) / v22;
  *((_QWORD *)a1 + 7) = v5;
  LatencyNsBucket = IoPerfGetLatencyNsBucket(v5);
  v24 = *((_QWORD *)a1 + 21);
  *((_QWORD *)a1 + 36) = LatencyNsBucket;
  v25 = IoPerfGetLatencyNsBucket(v24);
  v26 = *((_QWORD *)a1 + 6);
  *((_QWORD *)a1 + 35) = v25;
  v28 = IoPerfComputeLargeRatio(v27, 1000000000LL, v26);
  v29 = *((_QWORD *)a1 + 52);
  *((_QWORD *)a1 + 51) = v28;
  *((_QWORD *)a1 + 53) = IoPerfComputeLargeRatio(v29, 1000000000LL, v26);
  IoPerfPrintTimeInterval(v5, 0LL, (char *)a1 + 64, v30);
  IoPerfPrintTimeInterval(*((_QWORD *)a1 + 37), 0LL, (char *)a1 + 304, v31);
  IoPerfPrintTimeInterval(*((_QWORD *)a1 + 21), 0LL, (char *)a1 + 176, v32);
  memmove(v9, a2, *((unsigned int *)v8 + 2));
}
