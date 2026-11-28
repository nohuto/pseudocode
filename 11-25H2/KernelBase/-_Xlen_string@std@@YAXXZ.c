/*
 * XREFs of ?_Xlen_string@std@@YAXXZ @ 0x1801103DC
 * Callers:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@U?$allocator@G@details_abi@tip2@@@std@@AEAAXQEBG_K@Z @ 0x18016F9A4 (--$_Construct@$00PEBG@-$basic_string@GU-$char_traits@G@std@@U-$allocator@G@details_abi@tip2@@@st.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@U?$allocator@U_GUID@@@details_abi@tip2@@@std@@AEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x18016FEF8 (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@U-$allocator@U_GUID@@@details_abi@tip2@@@std.c)
 *     ??$_Emplace_reallocate@_K@?$vector@_KU?$allocator@_K@details_abi@tip2@@@std@@AEAAPEA_KQEA_K$$QEA_K@Z @ 0x1801701BC (--$_Emplace_reallocate@_K@-$vector@_KU-$allocator@_K@details_abi@tip2@@@std@@AEAAPEA_KQEA_K$$QEA.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180171C38 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x180175098 (-ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV-$vector_nothrow@V-$.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18011EF28 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __fastcall __noreturn std::_Xlen_string(const char *a1)
{
  std::_Xlength_error(a1);
}
