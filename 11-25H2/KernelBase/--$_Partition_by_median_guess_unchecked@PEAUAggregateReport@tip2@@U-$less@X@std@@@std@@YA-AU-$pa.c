/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YA?AU?$pair@PEAUAggregateReport@tip2@@PEAU12@@0@PEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x18017097C
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0_JU?$less@X@0@@Z @ 0x180171118 (--$_Sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 * Callees:
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x18011E6BC (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 *     ??$_Guess_median_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@00U?$less@X@0@@Z @ 0x180170364 (--$_Guess_median_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport.c)
 */

unsigned __int64 *__fastcall std::_Partition_by_median_guess_unchecked<tip2::AggregateReport *,std::less<void>>(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r10
  __int128 v12; // xmm3
  __int64 v13; // xmm2_8
  bool v14; // zf
  __int64 v15; // r11
  __int64 v16; // r11
  __int128 v17; // xmm3
  __int64 v18; // xmm2_8
  __int128 v19; // xmm3
  __int64 v20; // xmm2_8
  __int128 v21; // xmm3
  __int64 v22; // xmm2_8
  __int128 v23; // xmm3
  __int64 v24; // xmm2_8
  __int128 v25; // xmm3
  __int64 v26; // xmm2_8
  __int128 v27; // xmm3
  __int64 v28; // xmm2_8
  unsigned __int64 *result; // rax

  v6 = a2 + 24 * ((__int64)(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a3 - a2) >> 3)) >> 1);
  std::_Guess_median_unchecked<tip2::AggregateReport *,std::less<void>>(a2, v6, a3 - 24);
  v7 = v6 + 24;
  if ( a2 < v6 )
  {
    do
    {
      if ( tip2::operator<(v6 - 24, v6) )
        break;
      if ( tip2::operator<(v6, v8) )
        break;
      v6 = v9;
    }
    while ( a2 < v9 );
  }
  while ( v7 < a3 && !tip2::operator<(v7, v6) && !tip2::operator<(v6, v7) )
    v7 += 24LL;
  v10 = v7;
  v11 = v6;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v10 < a3 )
      {
        if ( tip2::operator<(v6, v10) )
          goto LABEL_35;
        if ( !tip2::operator<(v10, v6) )
        {
          if ( v7 != v10 )
          {
            v12 = *(_OWORD *)v7;
            v13 = *(_QWORD *)(v7 + 16);
            *(_OWORD *)v7 = *(_OWORD *)v10;
            *(_QWORD *)(v7 + 16) = *(_QWORD *)(v10 + 16);
            *(_OWORD *)v10 = v12;
            *(_QWORD *)(v10 + 16) = v13;
          }
          v7 += 24LL;
          goto LABEL_35;
        }
      }
      v14 = v11 == a2;
      if ( v11 > a2 )
      {
        v15 = v11 - 24;
        do
        {
          if ( !tip2::operator<(v15, v6) )
          {
            if ( tip2::operator<(v6, v16) )
              break;
            v6 -= 24LL;
            if ( v6 != v16 )
            {
              v17 = *(_OWORD *)v6;
              v18 = *(_QWORD *)(v6 + 16);
              *(_OWORD *)v6 = *(_OWORD *)v16;
              *(_QWORD *)(v6 + 16) = *(_QWORD *)(v16 + 16);
              *(_OWORD *)v16 = v17;
              *(_QWORD *)(v16 + 16) = v18;
            }
          }
          v11 -= 24LL;
          v15 = v16 - 24;
        }
        while ( a2 < v11 );
        v14 = v11 == a2;
      }
      if ( v14 )
        break;
      v11 -= 24LL;
      if ( v10 != a3 )
      {
        v27 = *(_OWORD *)v10;
        v28 = *(_QWORD *)(v10 + 16);
        *(_OWORD *)v10 = *(_OWORD *)v11;
        *(_QWORD *)(v10 + 16) = *(_QWORD *)(v11 + 16);
        *(_OWORD *)v11 = v27;
        *(_QWORD *)(v11 + 16) = v28;
        goto LABEL_35;
      }
      v6 -= 24LL;
      if ( v11 != v6 )
      {
        v23 = *(_OWORD *)v11;
        v24 = *(_QWORD *)(v11 + 16);
        *(_OWORD *)v11 = *(_OWORD *)v6;
        *(_QWORD *)(v11 + 16) = *(_QWORD *)(v6 + 16);
        *(_OWORD *)v6 = v23;
        *(_QWORD *)(v6 + 16) = v24;
      }
      v25 = *(_OWORD *)v6;
      v7 -= 24LL;
      v26 = *(_QWORD *)(v6 + 16);
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v7 + 16);
      *(_OWORD *)v7 = v25;
      *(_QWORD *)(v7 + 16) = v26;
    }
    if ( v10 == a3 )
      break;
    if ( v7 != v10 )
    {
      v19 = *(_OWORD *)v6;
      v20 = *(_QWORD *)(v6 + 16);
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v7 + 16);
      *(_OWORD *)v7 = v19;
      *(_QWORD *)(v7 + 16) = v20;
    }
    v21 = *(_OWORD *)v6;
    v7 += 24LL;
    v22 = *(_QWORD *)(v6 + 16);
    *(_OWORD *)v6 = *(_OWORD *)v10;
    *(_QWORD *)(v6 + 16) = *(_QWORD *)(v10 + 16);
    v6 += 24LL;
    *(_OWORD *)v10 = v21;
    *(_QWORD *)(v10 + 16) = v22;
LABEL_35:
    v10 += 24LL;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v7;
  return result;
}
