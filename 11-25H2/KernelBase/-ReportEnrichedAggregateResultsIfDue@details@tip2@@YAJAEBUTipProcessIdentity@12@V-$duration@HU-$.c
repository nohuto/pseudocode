/*
 * XREFs of ?ReportEnrichedAggregateResultsIfDue@details@tip2@@YAJAEBUTipProcessIdentity@12@V?$duration@HU?$ratio@$0DM@$00@std@@@chrono@std@@V?$duration@HU?$ratio@$0OBA@$00@std@@@56@@Z @ 0x180175608
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180174C14 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Xtime_get_ticks @ 0x18010CC58 (_Xtime_get_ticks.c)
 *     ??0TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@AEBUTipProcessIdentity@12@@Z @ 0x180171D58 (--0TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@AEBUTipProcessIdentity@12@@Z.c)
 *     ??1TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x180172080 (--1TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ?GetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJAEAV?$optional@_J@std@@@Z @ 0x180172ED8 (-GetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJAEAV-$optiona.c)
 *     ?PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x180173CD4 (-PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 *     ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x180174A2C (-ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 *     ?SetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJ_J@Z @ 0x180175EBC (-SetNextRunTimestamp@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJ_J@Z.c)
 *     ?TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ @ 0x1801760A0 (-TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801767F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall tip2::details::ReportEnrichedAggregateResultsIfDue(
        struct tip2::details::TipProcessIdentity *a1,
        int a2,
        int a3)
{
  __int64 v3; // rsi
  __int64 v5; // rdi
  int NextRunTimestamp; // eax
  unsigned int RunTimestamp; // ebx
  __int64 v8; // rdx
  __int64 ticks; // rax
  __int64 v10; // rbx
  int v11; // eax
  int v12; // edi
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-1D8h] BYREF
  char v16; // [rsp+28h] [rbp-1D0h]
  _BYTE v17[432]; // [rsp+30h] [rbp-1C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v3 = a3;
  v5 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  tip2::details::TipRegistryEnrichedAggregateResultsStorage::TipRegistryEnrichedAggregateResultsStorage(
    (tip2::details::TipRegistryEnrichedAggregateResultsStorage *)v17,
    a1);
  v16 = 0;
  NextRunTimestamp = tip2::details::TipRegistryEnrichedAggregateResultsStorage::GetNextRunTimestamp(
                       (__int64)v17,
                       (__int64)&v15);
  RunTimestamp = NextRunTimestamp;
  if ( NextRunTimestamp < 0 )
  {
    v8 = 632LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
      (const char *)(unsigned int)NextRunTimestamp);
    goto LABEL_14;
  }
  ticks = Xtime_get_ticks();
  v10 = ticks;
  if ( v16 )
  {
    if ( ticks >= 10000000 * v15 )
    {
      v11 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::ReportAndClearBins((tip2::details::TipRegistryEnrichedAggregateResultsStorage *)v17);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x284,
          (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
          (const char *)(unsigned int)v11);
        RunTimestamp = v12;
        goto LABEL_14;
      }
      v13 = tip2::details::TipRegistryEnrichedAggregateResultsStorage::PruneBins((tip2::details::TipRegistryEnrichedAggregateResultsStorage *)v17);
      if ( v13 < 0 )
        tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo("PruneBins hr = 0x%08X", v13);
      tip2::details::TestInProductionEnrichedTelemetry::TraceLoggingInfo(
        "ReportEnrichedAggregateResultsIfDue: completed for SID=%ws",
        a1);
      NextRunTimestamp = tip2::details::TipRegistryEnrichedAggregateResultsStorage::SetNextRunTimestamp(
                           (tip2::details::TipRegistryEnrichedAggregateResultsStorage *)v17,
                           (v10 + 36000000000LL * v3) / 10000000);
      RunTimestamp = NextRunTimestamp;
      if ( NextRunTimestamp < 0 )
      {
        v8 = 655LL;
        goto LABEL_12;
      }
    }
    RunTimestamp = 0;
    goto LABEL_14;
  }
  RunTimestamp = tip2::details::TipRegistryEnrichedAggregateResultsStorage::SetNextRunTimestamp(
                   (tip2::details::TipRegistryEnrichedAggregateResultsStorage *)v17,
                   (ticks + 600000000 * v5) / 10000000);
LABEL_14:
  tip2::details::TipRegistryEnrichedAggregateResultsStorage::~TipRegistryEnrichedAggregateResultsStorage((tip2::details::TipRegistryEnrichedAggregateResultsStorage *)v17);
  return RunTimestamp;
}
