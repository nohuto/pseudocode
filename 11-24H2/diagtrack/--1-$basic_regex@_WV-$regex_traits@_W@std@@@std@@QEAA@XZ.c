/*
 * XREFs of ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x1800A3B78
 * Callers:
 *     ?CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x1800A5B50 (-CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x1802230EC (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 *     ?EnableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x1802C4C38 (-EnableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_tra.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::MergeEtls_::_2_::_lambda_2_::operator() @ 0x180319CE0 (_Microsoft--Diagnostics--GetFileActionDef--MergeEtls_--_2_--_lambda_2_--operator().c)
 *     ?GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@HAEAV?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x180327240 (-GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetRunningPidsWithModuleRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x180337A48 (-GetRunningPidsWithModuleRegex@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ?CheckDeniedList@FileRulesManager@Diagnostics@Microsoft@@QEAA_NAEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x1803495C0 (-CheckDeniedList@FileRulesManager@Diagnostics@Microsoft@@QEAA_NAEBV-$vector@V-$basic_string@_WU-.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18034974C (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 *     ?FindMostNarrowAllowedRule@FileRulesManager@Diagnostics@Microsoft@@QEAA?AV?$optional@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180349A58 (-FindMostNarrowAllowedRule@FileRulesManager@Diagnostics@Microsoft@@QEAA-AV-$optional@U-$pair@V-$.c)
 *     _Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType_::_1_::dtor$0 @ 0x18035B0C9 (_Microsoft--Diagnostics--FieldComparator--CompareFieldsWithType_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallRegexFunction_::_1_::dtor$2 @ 0x18035B286 (_Microsoft--Diagnostics--FilterFunction--CallRegexFunction_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Json::JsonToJsonBuilderHelper_::_1_::dtor$4 @ 0x18036C294 (_Microsoft--Diagnostics--Utils--Json--JsonToJsonBuilderHelper_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::EnableGroup_::_1_::dtor$0 @ 0x180375F1D (_Microsoft--Diagnostics--AggregatedEventManager--EnableGroup_--_1_--dtor$0.c)
 *     __Microsoft::Diagnostics::GetFileActionDef::MergeEtls_::_2_::_lambda_2_::operator()_::_1_::dtor$1 @ 0x18037C875 (__Microsoft--Diagnostics--GetFileActionDef--MergeEtls_--_2_--_lambda_2_--operator()_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetServiceProcessIdsRegex_::_1_::dtor$2 @ 0x18037D097 (_Microsoft--Diagnostics--Utils--Os--GetServiceProcessIdsRegex_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithModuleRegex_::_1_::dtor$2 @ 0x18037DA41 (_Microsoft--Diagnostics--Utils--Os--GetRunningPidsWithModuleRegex_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::FileRulesManager::CheckDeniedList_::_1_::dtor$1 @ 0x18037E6EE (_Microsoft--Diagnostics--FileRulesManager--CheckDeniedList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FileRulesManager::CheckDeniedList_::_1_::dtor$2 @ 0x18037E71B (_Microsoft--Diagnostics--FileRulesManager--CheckDeniedList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::String::ExpandAllowedListEnvironmentString_::_1_::dtor$1 @ 0x18037E748 (_Microsoft--Diagnostics--Utils--String--ExpandAllowedListEnvironmentString_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::FileRulesManager::FindMostNarrowAllowedRule_::_1_::dtor$3 @ 0x18037E79C (_Microsoft--Diagnostics--FileRulesManager--FindMostNarrowAllowedRule_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::FileRulesManager::FindMostNarrowAllowedRule_::_1_::dtor$4 @ 0x18037E7CC (_Microsoft--Diagnostics--FileRulesManager--FindMostNarrowAllowedRule_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::FileRulesManager::FindMostNarrowAllowedRule_::_1_::dtor$7 @ 0x18037E80E (_Microsoft--Diagnostics--FileRulesManager--FindMostNarrowAllowedRule_--_1_--dtor$7.c)
 * Callees:
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A38E0 (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(
        __int64 *a1)
{
  std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(a1);
  std::locale::~locale((std::locale *)(a1 + 3));
}
