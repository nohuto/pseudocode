/*
 * XREFs of ?MergeCachedResults@details@tip2@@YAXAEAV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEBV?$vector_nothrow@UAggregateReport@tip2@@@2@@Z @ 0x18012E4C0
 * Callers:
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x18012E408 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 * Callees:
 *     ??$_Sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0_JU?$less@X@0@@Z @ 0x1801215A8 (--$_Sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x180121770 (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 *     ??8tip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x1801228C0 (--8tip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 *     ??$CorruptDataDetected@AEAIAEAEAEAGAEAIAEAI@TestInProductionTelemetry@details@tip2@@SAXAEAIAEAEAEAG00@Z @ 0x180161388 (--$CorruptDataDetected@AEAIAEAEAEAGAEAIAEAI@TestInProductionTelemetry@details@tip2@@SAXAEAIAEAEA.c)
 *     ??$_Emplace_reallocate@AEBUAggregateReport@tip2@@@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAPEAUAggregateReport@tip2@@QEAU23@AEBU23@@Z @ 0x18017508C (--$_Emplace_reallocate@AEBUAggregateReport@tip2@@@-$vector@UAggregateReport@tip2@@U-$allocator@U.c)
 */

char __fastcall tip2::details::MergeCachedResults(__int64 *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // rbp
  __int64 v7; // rbx
  __int64 v8; // r15
  signed __int64 v9; // r10
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r10
  signed __int64 v13; // r11
  __int64 v14; // rdx
  __int64 v15; // r8

  v4 = a2[2];
  v6 = a1[1] - *a1;
  if ( 24 * v4 )
  {
    v7 = *a2;
    v8 = 24 * v4 + *a2;
    while ( *(_DWORD *)(v7 + 16) )
    {
      a4 = *a1;
      v9 = 0xAAAAAAAAAAAAAAABuLL * (v6 >> 3);
      v10 = *a1 + 8 * (v6 >> 3);
      while ( v9 > 0 )
      {
        LOBYTE(v4) = tip2::operator<(a4 + 24 * ((unsigned __int64)v9 >> 1), v7);
        if ( (_BYTE)v4 )
        {
          a4 = v11 + 24;
          LOBYTE(v4) = -1 - v13;
          v9 = -1 - v13 + v12;
        }
        else
        {
          v9 = v13;
        }
      }
      if ( a4 == v10 || (LOBYTE(v4) = tip2::operator==(a4, v7), !(_BYTE)v4) )
      {
        v14 = a1[1];
        if ( v14 == a1[2] )
        {
          LOBYTE(v4) = std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Emplace_reallocate<tip2::AggregateReport const &>(
                         a1,
                         v14,
                         v7);
        }
        else
        {
          *(_OWORD *)v14 = *(_OWORD *)v7;
          *(_QWORD *)(v14 + 16) = *(_QWORD *)(v7 + 16);
          a1[1] += 24LL;
        }
      }
      else
      {
        *(_DWORD *)(a4 + 16) += *(_DWORD *)(v7 + 16);
        LODWORD(v4) = *(_DWORD *)(v7 + 20);
        *(_DWORD *)(a4 + 20) += v4;
      }
      v7 += 24LL;
      if ( v7 == v8 )
        goto LABEL_18;
    }
    LOBYTE(v4) = tip2::details::TestInProductionTelemetry::CorruptDataDetected<unsigned int &,unsigned char &,unsigned short &,unsigned int &,unsigned int &>(
                   v7,
                   (int)v7 + 4,
                   (int)v7 + 6,
                   (int)v7 + 8,
                   v7 + 12);
  }
LABEL_18:
  v15 = a1[1] - *a1;
  if ( v6 != v15 )
  {
    LOBYTE(a4) = 0;
    LOBYTE(v4) = std::_Sort_unchecked<tip2::AggregateReport *,std::less<void>>(
                   (void *)*a1,
                   a1[1],
                   0xAAAAAAAAAAAAAAABuLL * (v15 >> 3),
                   a4);
  }
  return v4;
}
