/*
 * XREFs of ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800F5CCC
 * Callers:
 *     TipInitialize @ 0x1800F5AA4 (TipInitialize.c)
 *     ??$InitGlobalWithStorage@VShutdownTestReporter@details@tip2@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVShutdownTestReporter@0tip2@@@Z @ 0x1800F5C7C (--$InitGlobalWithStorage@VShutdownTestReporter@details@tip2@@$$V@details@wil@@YAXW4WilInitialize.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180109D10 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     TestControlReporting @ 0x180116C00 (TestControlReporting.c)
 * Callees:
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x180121E78 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x18012A3B0 (-ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UAggregateRepo.c)
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x18012E408 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 */

void __fastcall tip2::details::ShutdownTestReporter::SaveCachedResults(tip2::details::ShutdownTestReporter *this)
{
  _QWORD v1[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v2; // [rsp+30h] [rbp-18h]

  v1[0] = 0LL;
  v1[1] = 0LL;
  v2 = 0LL;
  if ( (unsigned __int8)tip2::details::TestReportingCache::ConsumeReportingData(this, v1) && v2 )
    tip2::details::SaveLatestAggregateResults<tip2::details::TipRegistryAggregateResultsStorage>(v1);
  fc::vector_nothrow<fc::change_sequence>::clear(v1);
}
