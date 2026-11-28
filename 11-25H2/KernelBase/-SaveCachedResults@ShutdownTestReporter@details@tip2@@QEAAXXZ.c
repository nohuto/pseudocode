/*
 * XREFs of ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180073320
 * Callers:
 *     TipInitialize @ 0x180073114 (TipInitialize.c)
 *     ??$InitGlobalWithStorage@VShutdownTestReporter@details@tip2@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVShutdownTestReporter@0tip2@@@Z @ 0x1800732D4 (--$InitGlobalWithStorage@VShutdownTestReporter@details@tip2@@$$V@details@wil@@YAXW4WilInitialize.c)
 *     TestControlReporting @ 0x180113030 (TestControlReporting.c)
 *     TestReport @ 0x18011D6E0 (TestReport.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180174C14 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x18011F948 (-ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UAggregateRepo.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB9C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1801202E8 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 *     ?ConsumeEnrichedData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z @ 0x18017218C (-ConsumeEnrichedData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UEnrichedAggreg.c)
 *     ?GetProcessIdentity@TestReportingCache@details@tip2@@QEAA?AUTipProcessIdentity@23@XZ @ 0x180172FB8 (-GetProcessIdentity@TestReportingCache@details@tip2@@QEAA-AUTipProcessIdentity@23@XZ.c)
 *     ?SaveLatestEnrichedAggregateResults@details@tip2@@YAXAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@AEBUTipProcessIdentity@12@@Z @ 0x180175CF0 (-SaveLatestEnrichedAggregateResults@details@tip2@@YAXAEBV-$vector_nothrow@UEnrichedAggregateRepo.c)
 *     ?TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ @ 0x1801760A0 (-TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ.c)
 *     ?UpdateEnrichedTestCaseIds@TestReportingCache@details@tip2@@QEAA_NXZ @ 0x18017619C (-UpdateEnrichedTestCaseIds@TestReportingCache@details@tip2@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NXZ @ 0x180176858 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@_ea_180176858.c)
 */

void __fastcall tip2::details::ShutdownTestReporter::SaveCachedResults(tip2::details::ShutdownTestReporter *this)
{
  __int64 v1; // rcx
  tip2::details::TestReportingCache *v2; // rcx
  __int64 v3; // rcx
  _QWORD v4[2]; // [rsp+20h] [rbp-E0h] BYREF
  size_t v5; // [rsp+30h] [rbp-D0h]
  _QWORD v6[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v7; // [rsp+48h] [rbp-B8h]
  _BYTE v8[400]; // [rsp+50h] [rbp-B0h] BYREF

  v6[0] = 0LL;
  v6[1] = 0LL;
  v7 = 0LL;
  if ( (unsigned __int8)tip2::details::TestReportingCache::ConsumeReportingData(this, v6) && v7 )
    tip2::details::SaveLatestAggregateResults<tip2::details::TipRegistryAggregateResultsStorage>(v6);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl) )
  {
    v4[0] = 0LL;
    v4[1] = 0LL;
    v5 = 0LL;
    if ( (unsigned __int8)tip2::details::TestReportingCache::ConsumeEnrichedData(v1, v4) && v5 )
    {
      tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo(
        "SaveCachedResults: after consume enriched data, size=%zu",
        v5);
      tip2::details::TestReportingCache::GetProcessIdentity(v3, v8);
      tip2::details::SaveLatestEnrichedAggregateResults(v4, v8);
    }
    tip2::details::TestReportingCache::UpdateEnrichedTestCaseIds(v2);
    tip2::vector_nothrow<unsigned int>::clear(v4);
  }
  tip2::vector_nothrow<unsigned int>::clear(v6);
}
