/*
 * XREFs of StorpTelemetryCollectNvmePerfData2
 * Callers:
 *     NvmeCompletionDpcRoutine
 * Callees:
 *     McTemplateK0qjzshqusssjqxquuhqi_EtwWriteTransfer
 */

__int64 __fastcall StorpTelemetryCollectNvmePerfData2(__int64 a1, int *a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 result; // rax
  unsigned int v6; // r12d
  __int64 v7; // rdi
  __int64 v10; // rbx
  int v11; // eax
  int v12; // r13d
  bool v13; // bp
  unsigned int v14; // esi
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v16; // rcx
  signed __int64 UnbiasedInterruptTime; // rax
  __int64 v18; // rcx
  __int64 v19; // r13
  const char *v20; // rbp
  int v21; // esi
  char v22; // r14
  __int64 v23; // r15
  int v24; // r10d
  int v25; // r9d
  unsigned int i; // edx
  _QWORD *v27; // r8
  int v28; // r8d
  __m128i *v29; // rdx
  __int64 v30; // rdx
  __int64 *v31; // rcx
  char v32; // [rsp+90h] [rbp-68h]
  unsigned int v33; // [rsp+B0h] [rbp-48h]
  int v34; // [rsp+B4h] [rbp-44h]
  __int64 v35; // [rsp+B8h] [rbp-40h]
  bool v38; // [rsp+118h] [rbp+20h]

  result = *(_QWORD *)(a3 + 608);
  v6 = 0;
  v7 = a3;
  v10 = 0LL;
  if ( result && *(_QWORD *)(result + 8) )
  {
    v11 = (unsigned __int8)*a2;
    if ( v11 == 2 || (v12 = 0, v11 == 5) )
    {
      v12 = 1;
    }
    v13 = a4 >= 0;
    v34 = v12;
    v38 = a4 >= 0;
    v35 = *((_QWORD *)a2 + 5);
    v14 = ((unsigned __int16)a2[12] + 1) << *(_BYTE *)(a3 + 61);
    v33 = v14;
    if ( FeatureFixTRIMAddSCSIPassthrough )
    {
      if ( UseQPCTime )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
      }
      else
      {
        PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
      }
      v16 = *(_QWORD *)(a1 + 72);
      if ( PerformanceCounter.QuadPart > v16 )
      {
        v10 = PerformanceCounter.QuadPart - v16;
        if ( !IsQpcInUnitOf100Ns )
        {
          if ( UseQPCTime )
          {
            v10 = 10000000 * v10 / QpcFrequency.QuadPart;
          }
        }
      }
    }
    else
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      if ( UnbiasedInterruptTime > *(_QWORD *)(a1 + 64) )
      {
        v10 = UnbiasedInterruptTime - *(_QWORD *)(a1 + 64);
      }
    }
    v18 = *(_QWORD *)(v7 + 608);
    if ( (unsigned __int64)v10 >= *(_QWORD *)(v18 + 2320)
      && _InterlockedIncrement((volatile signed __int32 *)v18) <= 128
      && (byte_14017651A & 0x40) != 0 )
    {
      v19 = *(_QWORD *)(v7 + 16);
      v20 = (const char *)&word_140155038;
      v21 = *a2;
      v22 = 20;
      if ( (*(_BYTE *)(v19 + 136) & 2) == 0 )
      {
        v22 = 17;
      }
      if ( *(_QWORD *)(v19 + 752) )
      {
        v20 = *(const char **)(v19 + 752);
      }
      v32 = BYTE1(*a2) & 3;
      v7 = a3;
      v23 = *(_QWORD *)(v19 + 128);
      McTemplateK0qjzshqusssjqxquuhqi_EtwWriteTransfer(
        (unsigned int)(*(_QWORD *)(*(_QWORD *)(a3 + 608) + 2320LL) / 0x2710uLL),
        v19 + 800,
        a3 + 160,
        *(_DWORD *)(v23 + 56),
        v23 + 1032,
        *(const wchar_t **)(v23 + 1016),
        *(const char **)(v19 + 792),
        *(_WORD *)(v19 + 4),
        *(_DWORD *)(a3 + 56),
        *(_BYTE *)(v19 + 744),
        v20,
        (const char *)(v19 + 800),
        (const char *)(v19 + 841),
        a3 + 160,
        v22,
        *(_QWORD *)(*(_QWORD *)(a3 + 608) + 2320LL) / 0x2710uLL,
        ((((unsigned __int128)(v10 * (__int128)0x346DC5D63886594BLL) >> 64) & 0x8000000000000000uLL) != 0LL)
      + ((__int64)((unsigned __int128)(v10 * (__int128)0x346DC5D63886594BLL) >> 64) >> 11),
        v21,
        v32,
        *((_WORD *)a2 + 1),
        v33,
        v35);
      v14 = v33;
      v13 = v38;
      v12 = v34;
    }
    v24 = 13;
    v25 = v12 ^ 1;
    for ( i = 0; i < 0xD; ++i )
    {
      if ( v10 <= *((_QWORD *)*(&P + 1) + i) )
      {
        v24 = i;
        break;
      }
    }
    v27 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 608) + 8LL)
                   + *((unsigned int *)qword_140176158 + a5)
                   + 24
                   * ((unsigned int)dword_1401760CC
                    + (unsigned __int64)(v25 + v24 * (unsigned int)(unsigned __int16)TelemetryPerfContext)));
    if ( v13 )
    {
      ++*v27;
    }
    else
    {
      ++v27[1];
    }
    v27[2] += v10;
    if ( (*(_DWORD *)(v7 + 112) & 0x100LL) != 0 && v13 )
    {
      v28 = 8;
      while ( v6 < 8 )
      {
        if ( v14 <= *((__int64 *)xmmword_140176110 + v6) )
        {
          v28 = v6;
          break;
        }
        ++v6;
      }
      v29 = (__m128i *)(*(_QWORD *)(*(_QWORD *)(v7 + 608) + 16LL)
                      + *((unsigned int *)qword_140176160 + a5)
                      + 16
                      * (*((unsigned int *)&xmmword_140176120 + 3)
                       + (unsigned __int64)(v25
                                          + (unsigned __int16)xmmword_140176100
                                          * (v28 + v24 * (unsigned int)WORD1(xmmword_140176100)))));
      *v29 = _mm_add_epi64(_mm_unpacklo_epi64((__m128i)1uLL, (__m128i)(unsigned __int64)v10), _mm_loadu_si128(v29));
    }
    result = *(_QWORD *)(v7 + 608);
    v30 = *(_QWORD *)(result + 48);
    if ( v30 )
    {
      v31 = (__int64 *)(v30 + *((unsigned int *)qword_140176168 + a5));
      if ( *v31 < (unsigned __int64)v10 )
      {
        *v31 = v10;
      }
      result = v14;
      if ( v12 )
      {
        v31[1] += v14;
      }
      else
      {
        v31[2] += v14;
      }
    }
  }
  return result;
}
