/*
 * XREFs of ?IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14022A580
 * Callers:
 *     IoPerfSummarizeEntityData @ 0x140229ED8 (IoPerfSummarizeEntityData.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     ?IoPerfGetAndResetMaxLatency@@YA_JPEAU_IO_PERF_COUNTERS_DATA@@@Z @ 0x14022A898 (-IoPerfGetAndResetMaxLatency@@YA_JPEAU_IO_PERF_COUNTERS_DATA@@@Z.c)
 */

void __fastcall IoPerfSnapshotEntityCounters(struct _IO_PERF_ENTITY_DATA *a1)
{
  __int64 v1; // r15
  __int16 v2; // ax
  unsigned __int16 i; // bx
  __int64 v5; // rdi
  unsigned __int16 v6; // si
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int32 v10; // ecx
  __int64 v11; // rcx
  __int32 v12; // ecx
  __int64 v13; // rcx
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned __int16 v15; // r9
  unsigned int v16; // ebx
  __int64 v17; // rdx
  unsigned __int16 *v18; // rdi
  int v19; // ebp
  unsigned int v20; // esi
  int j; // r14d
  unsigned int v22; // r11d
  __int64 k; // r8
  __int64 v24; // rax
  __int32 v25; // ecx
  __int64 v26; // rcx

  v1 = *((_QWORD *)a1 + 1);
  v2 = dword_140098A58;
  for ( i = 0; i < (unsigned __int16)dword_140098A58; ++i )
  {
    if ( byte_140098BD8 )
      memset((void *)(qword_140098BA8 + 32 + 448LL * i), 0, 0x1A0uLL);
    v5 = 448LL * i;
    if ( byte_140098C18 )
      memset((void *)(v5 + qword_140098BE8 + 32), 0, 0x1A0uLL);
    if ( byte_140098C58 )
      memset((void *)(v5 + qword_140098C28 + 32), 0, 0x1A0uLL);
    v2 = dword_140098A58;
  }
  v6 = 0;
  if ( v2 )
  {
    do
    {
      v7 = v1 + ((unsigned __int64)v6 << 7);
      memmove(
        *(void **)(qword_140098B88 + 8LL * v6),
        *(const void **)v7,
        *(unsigned int *)(*(_QWORD *)(v7 + 16) + 12LL));
      IoPerfGetAndResetMaxLatency((struct _IO_PERF_COUNTERS_DATA *)v7);
      v8 = 448LL * v6;
      v9 = 4LL * v6;
      if ( byte_140098BD8 )
      {
        v10 = _InterlockedExchange((volatile __int32 *)(v9 + *((_QWORD *)a1 + 11)), 0);
        *(_DWORD *)(v8 + qword_140098BA8 + 440) = v10;
        v11 = _InterlockedExchange64((volatile __int64 *)(v7 + 40), 0LL);
        *(_QWORD *)(v8 + qword_140098BA8 + 168) = v11;
      }
      if ( byte_140098C18 )
      {
        v12 = _InterlockedExchange((volatile __int32 *)(v9 + *((_QWORD *)a1 + 12)), 0);
        *(_DWORD *)(v8 + qword_140098BE8 + 440) = v12;
        v13 = _InterlockedExchange64((volatile __int64 *)(v7 + 56), 0LL);
        *(_QWORD *)(v8 + qword_140098BE8 + 168) = v13;
      }
      if ( byte_140098C58 )
      {
        v25 = _InterlockedExchange((volatile __int32 *)(v9 + *((_QWORD *)a1 + 13)), 0);
        *(_DWORD *)(v8 + qword_140098C28 + 440) = v25;
        v26 = _InterlockedExchange64((volatile __int64 *)(v7 + 72), 0LL);
        *(_QWORD *)(v8 + qword_140098C28 + 168) = v26;
      }
      ++v6;
    }
    while ( v6 < (unsigned __int16)dword_140098A58 );
  }
  qword_140098B90 = KeQueryPerformanceCounter(0LL).QuadPart;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v15 = 0;
  for ( qword_140098B98 = UnbiasedInterruptTime; v15 < (unsigned __int16)dword_140098A58; ++v15 )
  {
    v16 = 1;
    v17 = *(_QWORD *)(qword_140098B88 + 8LL * v15);
    v18 = *(unsigned __int16 **)(((unsigned __int64)v15 << 7) + v1 + 16);
    v19 = *((_DWORD *)v18 + 10);
    v20 = v18[1];
    for ( j = *v18; v16 < dword_140098A5C; ++v16 )
    {
      v22 = 0;
      for ( k = v17 + v16 * (unsigned __int64)*((unsigned int *)v18 + 2); v22 < v20; ++v22 )
      {
        v24 = j * v22;
        if ( v19 )
        {
          if ( v19 == 1 )
          {
            *(_QWORD *)(v24 + v17) += *(_QWORD *)(v24 + k);
            *(_QWORD *)(v24 + v17 + 8) += *(_QWORD *)(v24 + k + 8);
            *(_QWORD *)(v24 + v17 + 16) += *(_QWORD *)(v24 + k + 16);
          }
          else if ( v19 == 2 )
          {
            *(_QWORD *)(v24 + v17) += *(_QWORD *)(v24 + k);
            *(_QWORD *)(v24 + v17 + 8) += *(_QWORD *)(v24 + k + 8);
            *(_QWORD *)(v24 + v17 + 16) += *(_QWORD *)(v24 + k + 16);
            *(_QWORD *)(v24 + v17 + 24) += *(_QWORD *)(v24 + k + 24);
          }
        }
        else
        {
          *(_QWORD *)(v24 + v17) += *(_QWORD *)(v24 + k);
          *(_QWORD *)(v24 + v17 + 8) += *(_QWORD *)(v24 + k + 8);
        }
      }
    }
  }
}
