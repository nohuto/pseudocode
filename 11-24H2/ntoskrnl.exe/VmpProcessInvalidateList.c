/*
 * XREFs of VmpProcessInvalidateList
 * Callers:
 *     KeFlushTb
 *     VmpFlushTb
 *     VmpInsertInvalidateListRange
 *     VmpInvalidateSlatBatched
 * Callees:
 *     _tlgKeywordOn
 *     HvlMapSparseGpaPages
 *     KeQueryUnbiasedInterruptTimePrecise
 *     VmpInvalidateSingleGpaRange
 *     VmpLogTbFlushSlatInvalidate
 */

void __fastcall VmpProcessInvalidateList(__int64 a1, unsigned int *a2)
{
  __int64 v2; // r14
  ULONG64 v4; // r13
  __int16 v5; // r8
  int v6; // r12d
  unsigned __int64 v7; // rdi
  unsigned int i; // edx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r9
  unsigned int *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int64 v15; // r14
  __int64 v16; // rbp
  __int64 v17; // rdi
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // r15
  unsigned __int64 QpcTimeStamp; // [rsp+78h] [rbp+10h] BYREF

  v2 = a1;
  if ( *(_QWORD *)&VmpTraceLoggingProvider
    && **(_DWORD **)&VmpTraceLoggingProvider
    && (*(_BYTE *)(*(_QWORD *)&VmpTraceLoggingProvider + 16LL) & 2) != 0
    && (*(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider + 24LL) & 2LL) == *(_QWORD *)(*(_QWORD *)&VmpTraceLoggingProvider
                                                                                    + 24LL) )
  {
    v4 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  }
  else
  {
    v4 = 0LL;
  }
  v5 = *((_WORD *)a2 + 3) & 2;
  v6 = v5 != 0 ? 2 : 0;
  if ( (a2[1] & 1) != 0 )
  {
    v15 = *((_QWORD *)a2 + 1);
    v16 = *((_QWORD *)a2 + 2) >> 12;
    v17 = ((v16 + 511) & 0xFFFFFFFFFFFFFE00uLL) - v16;
    if ( v15 < v17 + 512 )
    {
      v17 = 0LL;
      v19 = 0LL;
      v18 = *((_QWORD *)a2 + 1);
    }
    else
    {
      v18 = ((_WORD)v15 - (_WORD)v17) & 0x1FF;
      v19 = v15 - v18 - v17;
      if ( v17 )
      {
        VmpInvalidateSingleGpaRange(
          *(_QWORD *)(a1 + 104),
          *((_QWORD *)a2 + 2) >> 12,
          ((v16 + 511) & 0xFFFFFFFFFFFFFE00uLL) - v16,
          v6);
      }
    }
    v2 = a1;
    if ( v19 )
    {
      VmpInvalidateSingleGpaRange(*(_QWORD *)(a1 + 104), v17 + v16, v19 >> 9, v6 | 1);
    }
    if ( v18 )
    {
      VmpInvalidateSingleGpaRange(*(_QWORD *)(a1 + 104), v16 + v17 + v19, v18, v6);
    }
  }
  else
  {
    v7 = 0LL;
    for ( i = 0; i < *a2; ++i )
    {
      v9 = *(_QWORD *)&a2[2 * i + 4] >> 12;
      v10 = (*(_QWORD *)&a2[2 * i + 4] & 0xFFFLL) + v9 - 1;
      if ( v9 <= v10 )
      {
        v11 = &a2[4 * v7 + 1028];
        v7 += *(_QWORD *)&a2[2 * i + 4] & 0xFFFLL;
        do
        {
          *(_QWORD *)v11 = v9++;
          v11 += 4;
        }
        while ( v9 <= v10 );
      }
    }
    v12 = *(_QWORD *)(v2 + 104);
    QpcTimeStamp = 0LL;
    if ( (int)HvlMapSparseGpaPages(v12, v5 != 0 ? 16875520 : 16842752, v7, (__int64)(a2 + 1028), &QpcTimeStamp) < 0 )
    {
      __int2c();
    }
    if ( QpcTimeStamp != v7 )
    {
      __int2c();
    }
  }
  if ( v4 )
  {
    KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    if ( *(_QWORD *)&VmpTraceLoggingProvider )
    {
      if ( **(_DWORD **)&VmpTraceLoggingProvider && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 2LL) )
      {
        VmpLogTbFlushSlatInvalidate(v13, *((_QWORD *)a2 + 1), *a2, a2[1], v14, *(_QWORD *)(v2 + 104));
      }
    }
  }
  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
}
