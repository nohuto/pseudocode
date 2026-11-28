/*
 * XREFs of ?IoPerfPcwGetIoTypeCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@GPEAU_IO_PERF_PCW_BUCKETIZED_DATA@@@Z @ 0x14026CABC
 * Callers:
 *     ?IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1400BB17C (-IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 *     ?IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x14026C9B8 (-IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 * Callees:
 *     IoPerfComputeLargeRatio @ 0x140002900 (IoPerfComputeLargeRatio.c)
 */

void __fastcall IoPerfPcwGetIoTypeCounters(
        struct _IO_PERF_ENTITY_DATA *a1,
        unsigned __int16 a2,
        struct _IO_PERF_PCW_BUCKETIZED_DATA *a3)
{
  __int64 v3; // r9
  struct _IO_PERF_PCW_BUCKETIZED_DATA *v4; // r14
  unsigned __int64 v5; // rax
  __int64 v6; // r13
  unsigned __int16 *v7; // rbp
  int v8; // esi
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 v10; // rbx
  __int64 *v11; // rdi
  int v12; // r11d
  __int64 v13; // r15
  __int64 v14; // r12
  __int64 v15; // rdx
  unsigned int v16; // r10d
  __int64 v17; // rsi
  __int64 v18; // rax
  unsigned int v19; // r9d
  __int64 v20; // r11
  __int64 v21; // r9
  unsigned int v22; // esi
  __int64 v23; // r8
  _QWORD *v24; // r10
  unsigned int v25; // eax
  __int64 v26; // rax
  _QWORD *v27; // r8
  unsigned int v28; // r9d
  _QWORD *v29; // r8
  unsigned int v30; // eax
  __int64 v31; // rax
  unsigned int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rsi
  __int64 v35; // r11
  unsigned int v36; // r10d
  __int64 v37; // r8
  _QWORD *v38; // r9
  unsigned int v39; // eax
  __int64 v40; // rax
  __int64 v41; // [rsp+60h] [rbp+8h]
  int v42; // [rsp+68h] [rbp+10h]

  v3 = *((_QWORD *)a1 + 1);
  v4 = a3;
  v5 = (unsigned __int64)a2 << 7;
  v6 = *(_QWORD *)(v5 + v3);
  v7 = *(unsigned __int16 **)(v5 + v3 + 16);
  v8 = *((_DWORD *)v7 + 10);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v10 = 0LL;
  if ( *(_QWORD *)v4 && *(_QWORD *)v4 + 6000000LL > UnbiasedInterruptTime )
    return;
  *(_QWORD *)v4 = UnbiasedInterruptTime;
  v11 = (__int64 *)((char *)v4 + 160);
  v12 = *v7;
  v13 = 0LL;
  v14 = 0LL;
  v15 = v7[1];
  v16 = dword_140098A9C;
  v42 = v12;
  v41 = qword_140098AA0;
  if ( v8 )
  {
    if ( (unsigned int)(v8 - 1) >= 2 )
      goto LABEL_4;
    v19 = 0;
    if ( v7[1] )
    {
      v27 = (_QWORD *)((char *)v4 + 160);
      do
      {
        v30 = v19++;
        v31 = v12 * v30;
        *(v27 - 16) = *(_QWORD *)(v31 + v6);
        *v27++ = *(_QWORD *)((unsigned int)v31 + v6 + 8);
        v27[15] = *(_QWORD *)((unsigned int)v31 + v6 + 16);
      }
      while ( v19 < (unsigned int)v15 );
    }
    if ( v16 <= 1 )
      goto LABEL_4;
    v20 = v16 - 1;
    v21 = 1LL;
    do
    {
      v22 = 0;
      v23 = v6 + v21 * *((unsigned int *)v7 + 2);
      if ( (_DWORD)v15 )
      {
        v24 = (_QWORD *)((char *)v4 + 160);
        do
        {
          v25 = v22++;
          v26 = v42 * v25;
          *(v24 - 16) += *(_QWORD *)(v26 + v23);
          *v24++ += *(_QWORD *)((unsigned int)v26 + v23 + 8);
          v24[15] += *(_QWORD *)((unsigned int)v26 + v23 + 16);
        }
        while ( v22 < (unsigned int)v15 );
      }
      ++v21;
      --v20;
    }
    while ( v20 );
  }
  else
  {
    v28 = 0;
    if ( v7[1] )
    {
      v29 = (_QWORD *)((char *)v4 + 160);
      do
      {
        v32 = v28++;
        v33 = v12 * v32;
        *(v29 - 16) = *(_QWORD *)(v33 + v6);
        *v29++ = *(_QWORD *)((unsigned int)v33 + v6 + 8);
      }
      while ( v28 < (unsigned int)v15 );
    }
    if ( v16 <= 1 )
      goto LABEL_4;
    v34 = v16 - 1;
    v35 = 1LL;
    do
    {
      v36 = 0;
      v37 = v6 + v35 * *((unsigned int *)v7 + 2);
      if ( (_DWORD)v15 )
      {
        v38 = (_QWORD *)((char *)v4 + 160);
        do
        {
          v39 = v36++;
          v40 = v42 * v39;
          *(v38 - 16) += *(_QWORD *)(v40 + v37);
          *v38++ += *(_QWORD *)((unsigned int)v40 + v37 + 8);
        }
        while ( v36 < (unsigned int)v15 );
      }
      ++v35;
      --v34;
    }
    while ( v34 );
  }
  v4 = a3;
LABEL_4:
  if ( (_DWORD)v15 )
  {
    v17 = v15;
    do
    {
      v18 = IoPerfComputeLargeRatio(*v11, 1000000000LL, v41);
      *v11 = v18;
      v13 += v18;
      v10 += *(v11 - 16);
      v14 += v11[16];
      ++v11;
      --v17;
    }
    while ( v17 );
    v4 = a3;
  }
  *((_QWORD *)v4 + 1) = v10;
  *((_QWORD *)v4 + 2) = v13;
  *((_QWORD *)v4 + 3) = v14;
}
