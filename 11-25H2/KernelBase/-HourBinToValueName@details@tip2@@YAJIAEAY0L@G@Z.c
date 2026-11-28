/*
 * XREFs of ?HourBinToValueName@details@tip2@@YAJIAEAY0L@G@Z @ 0x1801731AC
 * Callers:
 *     ?DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJI@Z @ 0x1801722AC (-DeleteHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJI@Z.c)
 *     ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K1@Z @ 0x180173484 (-MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJIAEBV-$vector.c)
 *     ?ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x180174A2C (-ReportAndClearBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801767F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 */

__int64 __fastcall tip2::details::HourBinToValueName(
        tip2::details *this,
        unsigned __int16 *a2,
        unsigned __int16 (*a3)[11],
        __int64 a4,
        __int64 a5)
{
  unsigned int v6; // ebx

  v6 = (unsigned int)this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  return StringCchPrintfW(a2, 11LL, L"%u", v6, a5);
}
