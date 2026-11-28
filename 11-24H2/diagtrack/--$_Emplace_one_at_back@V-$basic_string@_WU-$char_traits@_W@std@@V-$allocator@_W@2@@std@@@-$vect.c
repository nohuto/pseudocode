/*
 * XREFs of ??$_Emplace_one_at_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1801F9ED8
 * Callers:
 *     _Microsoft::Diagnostics::EventMonitorManager::Clean_::_2_::_lambda_1_::operator() @ 0x18014B878 (_Microsoft--Diagnostics--EventMonitorManager--Clean_--_2_--_lambda_1_--operator().c)
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18014E7B0 (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18015D828 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801744D8 (-PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::GetUserNamesFromProfilesDirectory_::_3_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x1801FDF90 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UserManager--GetUserNamesFromProf_ea_1801FDF90.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_3_::_lambda_2_::operator() @ 0x180207390 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_3_--_lambda_2_--operator().c)
 *     ?GetUserRegionCountryCode@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1802388C4 (-GetUserRegionCountryCode@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEAV-$vector@V-$basic_strin.c)
 *     ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x180245550 (-FetchReportData@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList_::_56_::_lambda_3__bool_AutoFindFile_const_&_::_Do_call @ 0x180252630 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UtcApiManager--GetCustomTraceList_ea_180252630.c)
 *     ?ParseFromXml@WatsonMetadataXmlParser@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x1802617E0 (-ParseFromXml@WatsonMetadataXmlParser@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAV-$basic_s.c)
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_9_::_lambda_3_::operator() @ 0x18026F978 (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_9_--_lambda_3_--operator().c)
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_15_::_lambda_4_::operator() @ 0x18026FCD4 (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_15_--_lambda_4_--operator().c)
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18027249C (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$vector@V-$basic_string@_WU-$char_tra.c)
 *     ?EnumerateServicesInProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1803263AC (-EnumerateServicesInProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$vector@V-$basic_string@_WU.c)
 *     ?Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180343380 (-Execute@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$_Construct_in_place@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@YAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@@Z @ 0x1801DC288 (--$_Construct_in_place@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@std.c)
 */

__int64 __fastcall std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == *(_QWORD *)(a1 + 16) )
    return std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a1, v3, a2);
  std::_Construct_in_place<std::wstring,std::wstring>(v3, a2);
  result = *(_QWORD *)(v4 + 8);
  *(_QWORD *)(v4 + 8) = result + 32;
  return result;
}
