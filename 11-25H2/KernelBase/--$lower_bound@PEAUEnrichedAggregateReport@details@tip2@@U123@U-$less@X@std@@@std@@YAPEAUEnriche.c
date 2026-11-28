/*
 * XREFs of ??$lower_bound@PEAUEnrichedAggregateReport@details@tip2@@U123@U?$less@X@std@@@std@@YAPEAUEnrichedAggregateReport@details@tip2@@PEAU123@QEAU123@AEBU123@U?$less@X@0@@Z @ 0x180171514
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x18011D170 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ??$_Buffered_inplace_merge_divide_and_conquer@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016F60C (--$_Buffered_inplace_merge_divide_and_conquer@PEAUEnrichedAggregateReport@details@tip2@@U-$less@.c)
 *     ?MergeReportsForHourBin@details@tip2@@YAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@_K1AEAV32@@Z @ 0x18017362C (-MergeReportsForHourBin@details@tip2@@YAJIAEBV-$vector_nothrow@UEnrichedAggregateReport@details@.c)
 * Callees:
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x18011E6BC (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 */

__int64 __fastcall std::lower_bound<tip2::details::EnrichedAggregateReport *,tip2::details::EnrichedAggregateReport,std::less<void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r11
  __int64 v4; // r10
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r8
  __int64 v7; // rcx
  unsigned int v8; // eax

  v3 = a3;
  v4 = a1;
  v5 = 0x8E38E38E38E38E39uLL * ((a2 - a1) >> 2);
  while ( (__int64)v5 > 0 )
  {
    v6 = v5 >> 1;
    v7 = v4 + 36 * (v5 >> 1);
    v8 = *(_DWORD *)(v3 + 24);
    if ( *(_DWORD *)(v7 + 24) == v8 )
    {
      if ( !tip2::operator<(v7, v3) )
        goto LABEL_4;
LABEL_8:
      v4 = v7 + 36;
      v5 += -1LL - v6;
    }
    else
    {
      if ( *(_DWORD *)(v7 + 24) < v8 )
        goto LABEL_8;
LABEL_4:
      v5 = v6;
    }
  }
  return v4;
}
