/*
 * XREFs of ?begin@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x18011CE0C
 * Callers:
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180030F2C (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x180128370 (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x1802230EC (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802DAA90 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV?$vector@KV?$allocator@K@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1803380C8 (-PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV-$vector@KV-$allocator@.c)
 *     ?FindMostNarrowAllowedRule@FileRulesManager@Diagnostics@Microsoft@@QEAA?AV?$optional@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180349A58 (-FindMostNarrowAllowedRule@FileRulesManager@Diagnostics@Microsoft@@QEAA-AV-$optional@U-$pair@V-$.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

_QWORD *__fastcall std::wstring::begin(__int64 a1)
{
  _QWORD *v1; // rdx
  _QWORD *v2; // rcx

  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1) )
    v2 = (_QWORD *)*v2;
  *v1 = v2;
  return v1;
}
