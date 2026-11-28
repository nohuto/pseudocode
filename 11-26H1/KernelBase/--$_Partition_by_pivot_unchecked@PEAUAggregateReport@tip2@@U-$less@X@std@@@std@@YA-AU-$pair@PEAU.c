/*
 * XREFs of ??$_Partition_by_pivot_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YA?AU?$pair@PEAUAggregateReport@tip2@@PEAU12@@0@PEAUAggregateReport@tip2@@00U?$less@X@0@@Z @ 0x180175788
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YA?AU?$pair@PEAUAggregateReport@tip2@@PEAU12@@0@PEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x1801217B0 (--$_Partition_by_median_guess_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YA-AU-$pa.c)
 * Callees:
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x180121770 (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 */

unsigned __int64 *__fastcall std::_Partition_by_pivot_unchecked<tip2::AggregateReport *,std::less<void>>(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // r10
  __int64 v8; // r9
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r11
  __int128 v12; // xmm2
  __int64 v13; // xmm3_8
  bool v14; // zf
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rax
  __int128 v17; // xmm2
  __int64 v18; // xmm3_8
  __int128 v19; // xmm2
  __int64 v20; // xmm3_8
  __int128 v21; // xmm2
  __int64 v22; // xmm3_8
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int128 v26; // xmm2
  __int64 v27; // xmm3_8
  __int128 v28; // xmm2
  __int64 v29; // xmm3_8
  __int128 v30; // xmm2
  __int64 v31; // xmm3_8
  unsigned __int64 *result; // rax

  v4 = a3 + 24;
  if ( a2 < a3 )
  {
    do
    {
      if ( tip2::operator<(a3 - 24, a3) )
        break;
      if ( tip2::operator<(a3, v8) )
        break;
      a3 = v9;
    }
    while ( a2 < v9 );
  }
  while ( v4 < a4 && !tip2::operator<(v4, a3) && !tip2::operator<(a3, v4) )
    v4 += 24LL;
  v10 = v4;
  v11 = a3;
  while ( 1 )
  {
    while ( v10 < a4 )
    {
      if ( tip2::operator<(a3, v10) )
        goto LABEL_16;
      if ( tip2::operator<(v10, a3) )
        break;
      if ( v4 != v10 )
      {
        v12 = *(_OWORD *)v4;
        v13 = *(_QWORD *)(v4 + 16);
        *(_OWORD *)v4 = *(_OWORD *)v10;
        *(_QWORD *)(v4 + 16) = *(_QWORD *)(v10 + 16);
        *(_OWORD *)v10 = v12;
        *(_QWORD *)(v10 + 16) = v13;
      }
      v4 += 24LL;
LABEL_16:
      v10 += 24LL;
    }
    v14 = v11 == a2;
    if ( v11 > a2 )
    {
      do
      {
        v15 = v11 - 24;
        if ( !tip2::operator<(v11 - 24, a3) )
        {
          if ( tip2::operator<(a3, v15) )
            break;
          v16 = a3;
          a3 -= 24LL;
          if ( v11 != v16 )
          {
            v17 = *(_OWORD *)a3;
            v18 = *(_QWORD *)(a3 + 16);
            *(_OWORD *)a3 = *(_OWORD *)v15;
            *(_QWORD *)(a3 + 16) = *(_QWORD *)(v15 + 16);
            *(_OWORD *)v15 = v17;
            *(_QWORD *)(v15 + 16) = v18;
          }
        }
        v11 = v15;
      }
      while ( a2 < v15 );
      v14 = v11 == a2;
    }
    if ( v14 )
      break;
    v23 = v11 - 24;
    if ( v10 != a4 )
    {
      v11 -= 24LL;
      v30 = *(_OWORD *)v10;
      v31 = *(_QWORD *)(v10 + 16);
      *(_OWORD *)v10 = *(_OWORD *)v23;
      *(_QWORD *)(v10 + 16) = *(_QWORD *)(v23 + 16);
      *(_OWORD *)v23 = v30;
      *(_QWORD *)(v23 + 16) = v31;
      goto LABEL_16;
    }
    v24 = a3;
    v25 = v11;
    a3 -= 24LL;
    v11 -= 24LL;
    if ( v24 != v25 )
    {
      v26 = *(_OWORD *)v23;
      v27 = *(_QWORD *)(v23 + 16);
      *(_OWORD *)v23 = *(_OWORD *)a3;
      *(_QWORD *)(v23 + 16) = *(_QWORD *)(a3 + 16);
      *(_OWORD *)a3 = v26;
      *(_QWORD *)(a3 + 16) = v27;
    }
    v28 = *(_OWORD *)a3;
    v4 -= 24LL;
    v29 = *(_QWORD *)(a3 + 16);
    *(_OWORD *)a3 = *(_OWORD *)v4;
    *(_QWORD *)(a3 + 16) = *(_QWORD *)(v4 + 16);
    *(_OWORD *)v4 = v28;
    *(_QWORD *)(v4 + 16) = v29;
  }
  if ( v10 != a4 )
  {
    if ( v4 != v10 )
    {
      v19 = *(_OWORD *)a3;
      v20 = *(_QWORD *)(a3 + 16);
      *(_OWORD *)a3 = *(_OWORD *)v4;
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(v4 + 16);
      *(_OWORD *)v4 = v19;
      *(_QWORD *)(v4 + 16) = v20;
    }
    v21 = *(_OWORD *)a3;
    v4 += 24LL;
    v22 = *(_QWORD *)(a3 + 16);
    *(_OWORD *)a3 = *(_OWORD *)v10;
    *(_QWORD *)(a3 + 16) = *(_QWORD *)(v10 + 16);
    a3 += 24LL;
    *(_OWORD *)v10 = v21;
    *(_QWORD *)(v10 + 16) = v22;
    goto LABEL_16;
  }
  *a1 = a3;
  result = a1;
  a1[1] = v4;
  return result;
}
