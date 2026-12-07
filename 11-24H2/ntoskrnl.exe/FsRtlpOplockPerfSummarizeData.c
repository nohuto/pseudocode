/*
 * XREFs of FsRtlpOplockPerfSummarizeData
 * Callers:
 *     FsRtlpOplockPerfSendData
 * Callees:
 *     FsRtlpComputeLargeRatio
 *     FsRtlpOplockPerfGetLatencyNsBucket
 *     KiQueryUnbiasedInterruptTime
 *     memset_0
 */

unsigned __int64 FsRtlpOplockPerfSummarizeData()
{
  __int64 v0; // rdi
  __int64 v1; // rsi
  __int64 v2; // rdx
  _OWORD *v3; // rax
  _OWORD *v4; // rcx
  __int128 v5; // xmm1
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned __int64 result; // rax
  __int64 v9; // rbp
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r8
  unsigned __int16 i; // cx
  _OWORD *v16; // rcx
  __int128 v17; // xmm1

  v0 = 0LL;
  if ( byte_140E65E00 )
  {
    memset_0(&word_140E65E30, 0, 0x50uLL);
  }
  v1 = 2LL;
  v2 = 2LL;
  v3 = **(_OWORD ***)g_OplockPerfData;
  v4 = (_OWORD *)g_OplockPerfSummaryContext;
  do
  {
    *v4 = *v3;
    v4[1] = v3[1];
    v4[2] = v3[2];
    v4[3] = v3[3];
    v4[4] = v3[4];
    v4[5] = v3[5];
    v4[6] = v3[6];
    v4 += 8;
    v5 = v3[7];
    v3 += 8;
    *(v4 - 1) = v5;
    --v2;
  }
  while ( v2 );
  v6 = *(_QWORD *)(*(_QWORD *)g_OplockPerfData + 16LL);
  *(_QWORD *)(*(_QWORD *)g_OplockPerfData + 16LL) = 0LL;
  qword_140E65E50 = FsRtlpComputeLargeRatio(v6, 1000000000LL, qword_140E65DD0);
  LOBYTE(v7) = 1;
  qword_140E65DF8 = KiQueryUnbiasedInterruptTime(v7);
  qword_140E65E70 = qword_140E65DF8 - *(_QWORD *)(g_OplockPerfData + 8);
  result = 0x624DD2F1A9FBE77LL * (qword_140E65E70 / 0xAuLL);
  qword_140E65E78 = qword_140E65E70 / 0xAuLL / 0x3E8;
  if ( byte_140E65E00 )
  {
    *(_QWORD *)(g_OplockPerfData + 8) = qword_140E65DF8;
    v9 = 16LL;
    v10 = 0LL;
    do
    {
      v11 = *(_QWORD *)(*(_QWORD *)g_OplockPerfData + 8LL);
      v12 = *(_QWORD *)(v10 + g_OplockPerfSummaryContext) - *(_QWORD *)(v10 + v11);
      v13 = FsRtlpComputeLargeRatio(
              *(_QWORD *)(v10 + g_OplockPerfSummaryContext + 8) - *(_QWORD *)(v10 + v11 + 8),
              1000000000LL,
              qword_140E65DD0);
      v10 += 16LL;
      *(_QWORD *)(xmmword_140E65E10 + 8LL * (unsigned __int16)word_140E65E30) = v12;
      qword_140E65E38 += v12;
      ++word_140E65E30;
      *(_QWORD *)(*((_QWORD *)&xmmword_140E65E10 + 1) + 8LL * (unsigned __int16)word_140E65E32) = v13;
      qword_140E65E40 += v13;
      ++word_140E65E32;
      --v9;
    }
    while ( v9 );
    v14 = 0LL;
    for ( i = 0; i < 0x10u; ++i )
    {
      v14 += *(_QWORD *)(xmmword_140E65E10 + 8LL * i);
      if ( v14 >= qword_140E65E38 / 2 )
      {
        qword_140E65E68 = qword_140E65D50[i];
        break;
      }
    }
    if ( qword_140E65E38 <= 0 )
    {
      qword_140E65E48 = 0LL;
    }
    else
    {
      v0 = qword_140E65E40 / qword_140E65E38;
      qword_140E65E48 = qword_140E65E40 / qword_140E65E38;
    }
    qword_140E65E60 = FsRtlpOplockPerfGetLatencyNsBucket(v0);
    qword_140E65E58 = FsRtlpOplockPerfGetLatencyNsBucket(qword_140E65E50);
    result = *(_QWORD *)(*(_QWORD *)g_OplockPerfData + 8LL);
    v16 = (_OWORD *)g_OplockPerfSummaryContext;
    do
    {
      *(_OWORD *)result = *v16;
      *(_OWORD *)(result + 16) = v16[1];
      *(_OWORD *)(result + 32) = v16[2];
      *(_OWORD *)(result + 48) = v16[3];
      *(_OWORD *)(result + 64) = v16[4];
      *(_OWORD *)(result + 80) = v16[5];
      *(_OWORD *)(result + 96) = v16[6];
      result += 128LL;
      v17 = v16[7];
      v16 += 8;
      *(_OWORD *)(result - 16) = v17;
      --v1;
    }
    while ( v1 );
  }
  return result;
}
