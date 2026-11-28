/*
 * XREFs of ??1?$_Optional_destruct_base@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@std@@QEAA@XZ @ 0x180171F64
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180174588 (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 *     ?ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip2@@SAXPEBIPEBEPEBG0000GV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x1801757D0 (-ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip2@@SAXPEBIPEBEPEBG0000GV-$basic.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18011E9B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Optional_destruct_base<std::string,0>::~_Optional_destruct_base<std::string,0>(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
    return std::string::~string((_QWORD *)a1);
  return result;
}
