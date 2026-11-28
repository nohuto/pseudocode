/*
 * XREFs of ?MergeReportsForHourBin@details@tip2@@YAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@_K1AEAV32@@Z @ 0x18017362C
 * Callers:
 *     ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K1@Z @ 0x180173484 (-MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJIAEBV-$vector.c)
 * Callees:
 *     ??$CorruptDataDetected@AEBIAEBEAEBGAEBIAEBI@TestInProductionEnrichedTelemetry@details@tip2@@SAXAEBIAEBEAEBG00@Z @ 0x18015C868 (--$CorruptDataDetected@AEBIAEBEAEBGAEBIAEBI@TestInProductionEnrichedTelemetry@details@tip2@@SAXA.c)
 *     ??$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00U?$less@X@0@@Z @ 0x1801712B8 (--$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@std@@YAXPEAUEnrichedA.c)
 *     ??$lower_bound@PEAUEnrichedAggregateReport@details@tip2@@U123@U?$less@X@std@@@std@@YAPEAUEnrichedAggregateReport@details@tip2@@PEAU123@QEAU123@AEBU123@U?$less@X@0@@Z @ 0x180171514 (--$lower_bound@PEAUEnrichedAggregateReport@details@tip2@@U123@U-$less@X@std@@@std@@YAPEAUEnriche.c)
 *     ?IsEnrichedReportIdEqual@details@tip2@@YA_NAEBUEnrichedAggregateReport@12@0@Z @ 0x1801731F0 (-IsEnrichedReportIdEqual@details@tip2@@YA_NAEBUEnrichedAggregateReport@12@0@Z.c)
 *     ?push_back@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_NAEBUEnrichedAggregateReport@details@2@@Z @ 0x180176C1C (-push_back@-$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_NAEBUEnrichedAggr.c)
 *     ?reserve@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_N_K@Z @ 0x180177004 (-reserve@-$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_N_K@Z.c)
 */

__int64 __fastcall tip2::details::MergeReportsForHourBin(
        int a1,
        __int64 *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 *a5)
{
  __int64 v9; // r15
  char v10; // bp
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rbx
  tip2::details *v15; // rax
  const struct tip2::details::EnrichedAggregateReport *v16; // r8
  _DWORD *v17; // r9

  if ( a3 > a4 || a4 > a2[2] )
    return 2147942487LL;
  v9 = a5[2];
  if ( !(unsigned __int8)tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::reserve(a5, a4 + v9 - a3) )
    return 2147942414LL;
  v10 = 0;
  v11 = *a5 + 36 * v9;
  v12 = *a2;
  v13 = *a2 + 36 * a4;
  v14 = v12 + 36 * a3;
  if ( v14 != v13 )
  {
    do
    {
      if ( *(_DWORD *)(v14 + 24) != a1 )
        return 2147942413LL;
      if ( !*(_DWORD *)(v14 + 16) )
      {
        tip2::details::TestInProductionEnrichedTelemetry::CorruptDataDetected<unsigned int const &,unsigned char const &,unsigned short const &,unsigned int const &,unsigned int const &>(
          (int *)v14,
          (_BYTE *)(v14 + 4),
          (__int16 *)(v14 + 6),
          (int *)(v14 + 8),
          (int *)(v14 + 12));
        return 2147942413LL;
      }
      v15 = (tip2::details *)std::lower_bound<tip2::details::EnrichedAggregateReport *,tip2::details::EnrichedAggregateReport,std::less<void>>(
                               *a5,
                               v11,
                               v14);
      if ( v15 == (tip2::details *)v11
        || !tip2::details::IsEnrichedReportIdEqual(v15, (const struct tip2::details::EnrichedAggregateReport *)v14, v16) )
      {
        if ( !(unsigned __int8)tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::push_back(a5, v14) )
          return 2147942414LL;
        v10 = 1;
      }
      else
      {
        v17[4] += *(_DWORD *)(v14 + 16);
        v17[5] += *(_DWORD *)(v14 + 20);
        v17[7] |= *(_DWORD *)(v14 + 28);
        v17[8] |= *(_DWORD *)(v14 + 32);
      }
      v14 += 36LL;
    }
    while ( v14 != v13 );
    if ( v10 )
      std::inplace_merge<tip2::details::EnrichedAggregateReport *,std::less<void>>(*a5, v11, *a5 + 36 * a5[2], 0);
  }
  return 0LL;
}
