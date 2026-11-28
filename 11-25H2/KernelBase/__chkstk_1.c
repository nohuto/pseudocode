/*
 * XREFs of __chkstk_1 @ 0x1801993B3
 * Callers:
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800656D0 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 *     WerpGetRestartCommandLine @ 0x18008CD24 (WerpGetRestartCommandLine.c)
 *     ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x1800AFB3C (--$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 *     ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x1800AFD80 (--$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 *     ??$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z @ 0x1800B0C8C (--$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1800B0D30 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ??$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z @ 0x1800B11A4 (--$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z.c)
 *     DiscardVirtualMemory @ 0x1800B6B80 (DiscardVirtualMemory.c)
 *     OfferVirtualMemoryInternal @ 0x1800B9E10 (OfferVirtualMemoryInternal.c)
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 *     QueryProcessMachine @ 0x1800E35DC (QueryProcessMachine.c)
 *     GetMachineTypeAttributes @ 0x18010B6A0 (GetMachineTypeAttributes.c)
 *     ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x180112E98 (--$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     UrlFixupW @ 0x18012F3B0 (UrlFixupW.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x180131F30 (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 *     ??$ReportFailure_HrMsg@$02@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x18015C9B0 (--$ReportFailure_HrMsg@$02@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 *     ??$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00U?$less@X@0@@Z @ 0x1801712B8 (--$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@std@@YAXPEAUEnrichedA.c)
 *     ?ReportTraceLoggingError@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x180175A0C (-ReportTraceLoggingError@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x180175AA0 (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     GetThreadSelectedCpuSetMasks @ 0x18018D8F0 (GetThreadSelectedCpuSetMasks.c)
 *     GetThreadSelectedCpuSets @ 0x18018D9D0 (GetThreadSelectedCpuSets.c)
 *     SetThreadSelectedCpuSetMasks @ 0x18018DAB0 (SetThreadSelectedCpuSetMasks.c)
 *     SetThreadSelectedCpuSets @ 0x18018DB90 (SetThreadSelectedCpuSets.c)
 *     GetProcessDefaultCpuSetMasks @ 0x180190860 (GetProcessDefaultCpuSetMasks.c)
 *     GetProcessDefaultCpuSets @ 0x180190940 (GetProcessDefaultCpuSets.c)
 *     SetProcessDefaultCpuSetMasks @ 0x180190E70 (SetProcessDefaultCpuSetMasks.c)
 *     SetProcessDefaultCpuSets @ 0x180190F50 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 _chkstk_1()
{
  return __chkstk();
}
