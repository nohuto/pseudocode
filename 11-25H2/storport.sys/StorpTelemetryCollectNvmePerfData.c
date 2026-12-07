/*
 * XREFs of StorpTelemetryCollectNvmePerfData
 * Callers:
 *     NvmeCompletionDpcRoutine
 * Callees:
 *     McTemplateK0qjzshqusssjqxquuhqi_EtwWriteTransfer
 */

int __fastcall StorpTelemetryCollectNvmePerfData(__int64 a1, int *a2, __int64 a3, unsigned int a4, int a5)
{
  signed __int64 QuadPart; // rax
  unsigned int v6; // r12d
  __int64 v7; // rsi
  unsigned __int64 v9; // rbx
  unsigned int v10; // ebp
  int v11; // edi
  int v12; // eax
  int v13; // r14d
  int v14; // r13d
  __int64 v15; // rcx
  __int64 v16; // r13
  const char *v17; // rbp
  int v18; // edi
  char v19; // r14
  __int64 v20; // r15
  int v21; // r15d
  int v22; // r8d
  unsigned int v23; // edx
  int v24; // r10d
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned int i; // edx
  _QWORD *v28; // rcx
  int v29; // r11d
  __m128i *v30; // rdx
  __int64 v31; // rcx
  char v33; // [rsp+88h] [rbp-90h]
  unsigned int v34; // [rsp+B0h] [rbp-68h]
  int v35; // [rsp+B4h] [rbp-64h]
  int v36; // [rsp+B8h] [rbp-60h]
  int v37; // [rsp+BCh] [rbp-5Ch]
  int v38; // [rsp+C0h] [rbp-58h]
  __int64 v39; // [rsp+C8h] [rbp-50h]
  unsigned int v43; // [rsp+138h] [rbp+20h]

  QuadPart = *(_QWORD *)(a3 + 608);
  v6 = 0;
  v34 = 0;
  v7 = a3;
  LOBYTE(v39) = 0;
  v9 = 0LL;
  v10 = 0;
  if ( !QuadPart || !*(_QWORD *)(QuadPart + 8) )
  {
    return QuadPart;
  }
  v11 = (unsigned __int8)*a2;
  v38 = v11;
  if ( (unsigned __int8)v11 <= 0x19u && (v12 = 33554742, _bittest(&v12, (unsigned __int8)v11)) )
  {
    if ( (unsigned __int8)v11 == 2 || (v35 = 1, v13 = 1, (unsigned __int8)v11 == 5) )
    {
      v36 = 1;
      v13 = 1;
      v35 = 1;
      goto LABEL_10;
    }
  }
  else
  {
    v13 = 0;
    v35 = 0;
  }
  v36 = 0;
LABEL_10:
  if ( (unsigned __int8)v11 != 9 || (v14 = 1, (a2[11] & 4) == 0) )
  {
    v14 = 0;
  }
  v37 = v14;
  v43 = a4 >> 31;
  if ( v13 )
  {
    v39 = *((_QWORD *)a2 + 5);
    v10 = *(_DWORD *)(a3 + 64) * ((unsigned __int16)a2[12] + 1);
    v34 = v10;
  }
  if ( FeatureFixTRIMAddSCSIPassthrough )
  {
    if ( UseQPCTime )
    {
      QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
    }
    else
    {
      QuadPart = KeQueryUnbiasedInterruptTime();
    }
    v15 = *(_QWORD *)(a1 + 72);
    if ( QuadPart > v15 )
    {
      v9 = QuadPart - v15;
      if ( !IsQpcInUnitOf100Ns )
      {
        if ( UseQPCTime )
        {
          QuadPart = (__int64)(10000000 * v9) / QpcFrequency.QuadPart;
          v9 = QuadPart;
        }
      }
    }
  }
  else
  {
    QuadPart = KeQueryUnbiasedInterruptTime();
    if ( QuadPart > *(_QWORD *)(a1 + 64) )
    {
      v9 = QuadPart - *(_QWORD *)(a1 + 64);
    }
  }
  if ( v9 >= HighLatencyIoThreshold )
  {
    QuadPart = *(_QWORD *)(v7 + 608);
    if ( _InterlockedIncrement((volatile signed __int32 *)QuadPart) <= 128 && (byte_14017651A & 0x40) != 0 )
    {
      v16 = *(_QWORD *)(v7 + 16);
      v17 = (const char *)&word_140155038;
      v18 = *a2;
      v19 = 20;
      if ( (*(_BYTE *)(v16 + 136) & 2) == 0 )
      {
        v19 = 17;
      }
      if ( *(_QWORD *)(v16 + 752) )
      {
        v17 = *(const char **)(v16 + 752);
      }
      v33 = *a2;
      v7 = a3;
      v20 = *(_QWORD *)(v16 + 128);
      LODWORD(QuadPart) = McTemplateK0qjzshqusssjqxquuhqi_EtwWriteTransfer(
                            (unsigned int)(HighLatencyIoThreshold / 0x2710uLL),
                            v20 + 1032,
                            a3 + 160,
                            *(_DWORD *)(v20 + 56),
                            v20 + 1032,
                            *(const wchar_t **)(v20 + 1016),
                            *(const char **)(v16 + 792),
                            *(_WORD *)(v16 + 4),
                            *(_DWORD *)(a3 + 56),
                            *(_BYTE *)(v16 + 744),
                            v17,
                            (const char *)(v16 + 800),
                            (const char *)(v16 + 841),
                            a3 + 160,
                            v19,
                            HighLatencyIoThreshold / 0x2710uLL,
                            (char)v9 / 16,
                            v33,
                            BYTE1(v18) & 3,
                            *((_WORD *)a2 + 1),
                            v34,
                            v39);
      v11 = v38;
      v10 = v34;
      v13 = v35;
      v14 = v37;
    }
  }
  if ( v13 )
  {
    v21 = v36;
    v22 = 13;
    v23 = 0;
    v24 = v36 ^ 1;
    while ( v23 < 0xD )
    {
      if ( (signed __int64)v9 <= *((_QWORD *)*(&P + 1) + v23) )
      {
        v22 = v23;
        break;
      }
      ++v23;
    }
    v25 = (unsigned int)dword_1401760CC;
    v26 = v24 + v22 * (unsigned int)(unsigned __int16)TelemetryPerfContext;
  }
  else
  {
    if ( !v14 && v11 )
    {
      return QuadPart;
    }
    v22 = 4;
    for ( i = 0; i < 4; ++i )
    {
      if ( (signed __int64)v9 <= *((_QWORD *)xmmword_1401760E0 + i) )
      {
        v22 = i;
        break;
      }
    }
    v24 = v14;
    v25 = *((unsigned int *)&xmmword_1401760F0 + 3);
    v21 = v36;
    v26 = v14 + v22 * (unsigned int)(unsigned __int16)xmmword_1401760D0;
  }
  v28 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 608) + 8LL) + (unsigned int)(dword_140176138 * a5) + 24 * (v26 + v25));
  if ( (_BYTE)v43 )
  {
    ++v28[1];
  }
  else
  {
    ++*v28;
  }
  v28[2] += v9;
  LODWORD(QuadPart) = *(_DWORD *)(v7 + 112) & 0x100;
  if ( !v13 )
  {
    goto LABEL_66;
  }
  if ( (*(_DWORD *)(v7 + 112) & 0x100) != 0 && !(_BYTE)v43 )
  {
    v29 = 8;
    while ( v6 < 8 )
    {
      if ( v10 <= *((__int64 *)xmmword_140176110 + v6) )
      {
        v29 = v6;
        break;
      }
      ++v6;
    }
    v30 = (__m128i *)(*(_QWORD *)(*(_QWORD *)(v7 + 608) + 16LL)
                    + (unsigned int)(dword_14017613C * a5)
                    + 16
                    * (*((unsigned int *)&xmmword_140176120 + 3)
                     + (unsigned __int64)(v24
                                        + (unsigned __int16)xmmword_140176100
                                        * (v29 + v22 * (unsigned int)WORD1(xmmword_140176100)))));
    *v30 = _mm_add_epi64(_mm_unpacklo_epi64((__m128i)1uLL, (__m128i)v9), _mm_loadu_si128(v30));
  }
  QuadPart = *(_QWORD *)(v7 + 608);
  v31 = *(_QWORD *)(QuadPart + 48);
  if ( v31 )
  {
    QuadPart = v31 + (unsigned int)(dword_140176150 * a5);
    if ( *(_QWORD *)QuadPart < v9 )
    {
      *(_QWORD *)QuadPart = v9;
    }
    if ( v21 )
    {
      *(_QWORD *)(QuadPart + 8) += v10;
    }
    else
    {
      *(_QWORD *)(QuadPart + 16) += v10;
    }
  }
  else
  {
LABEL_66:
    if ( v11 )
    {
      if ( v14 )
      {
        QuadPart = *(_QWORD *)(v7 + 608);
        if ( *(_QWORD *)(QuadPart + 96) < v9 )
        {
          *(_QWORD *)(QuadPart + 96) = v9;
        }
      }
    }
    else
    {
      QuadPart = *(_QWORD *)(v7 + 608);
      if ( *(_QWORD *)(QuadPart + 88) < v9 )
      {
        *(_QWORD *)(QuadPart + 88) = v9;
      }
    }
  }
  return QuadPart;
}
