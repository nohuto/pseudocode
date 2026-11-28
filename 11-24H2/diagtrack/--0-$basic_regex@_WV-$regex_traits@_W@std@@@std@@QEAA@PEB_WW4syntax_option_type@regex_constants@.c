/*
 * XREFs of ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_WW4syntax_option_type@regex_constants@1@@Z @ 0x180194108
 * Callers:
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x1802230EC (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 *     ?EnableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x1802C4C38 (-EnableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_tra.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::MergeEtls_::_2_::_lambda_2_::operator() @ 0x180319CE0 (_Microsoft--Diagnostics--GetFileActionDef--MergeEtls_--_2_--_lambda_2_--operator().c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18034974C (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 *     ?FindMostNarrowAllowedRule@FileRulesManager@Diagnostics@Microsoft@@QEAA?AV?$optional@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180349A58 (-FindMostNarrowAllowedRule@FileRulesManager@Diagnostics@Microsoft@@QEAA-AV-$optional@U-$pair@V-$.c)
 * Callees:
 *     ??0?$regex_traits@_W@std@@QEAA@XZ @ 0x1800A388C (--0-$regex_traits@_W@std@@QEAA@XZ.c)
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@@Z @ 0x1800A49D0 (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
        __int64 *a1,
        unsigned __int16 *a2,
        int a3)
{
  __int64 v6; // rax

  *a1 = 0LL;
  std::regex_traits<wchar_t>::regex_traits<wchar_t>(a1 + 1);
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Reset<wchar_t const *>(a1, a2, &a2[v6], a3);
  return a1;
}
