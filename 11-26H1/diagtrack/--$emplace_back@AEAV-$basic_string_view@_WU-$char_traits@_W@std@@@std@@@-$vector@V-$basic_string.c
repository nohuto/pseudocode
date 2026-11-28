/*
 * XREFs of ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1802343C8
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_3_::_lambda_1_::operator() @ 0x1800131B0 (_Microsoft--Diagnostics--SettingsManager--LoadPreviouslyRegisteredSettingsEndpoints_--_3_--_lamb.c)
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180031E2C (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180047074 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180052914 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180061E2C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800D0E74 (-GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$basic_string@_WU.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1800D5094 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     _Microsoft::Diagnostics::SettingsManager::PublishProviderControls_::_2_::_lambda_1_::operator() @ 0x180256C84 (_Microsoft--Diagnostics--SettingsManager--PublishProviderControls_--_2_--_lambda_1_--operator().c)
 *     std::_Func_impl_no_alloc___Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2_::operator()_::_14_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x180271EF0 (std--_Func_impl_no_alloc___Microsoft--Diagnostics--EnterpriseData--Initialize_--_13_ea_180271EF0.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::CleanAutoLoggerRegistryState_::_3_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1802B0DA0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ScenarioManager--CleanAutoLoggerR_ea_1802B0DA0.c)
 *     ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1802D247C (-ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1802E3000 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--MiniSlot--ClearWerTraceKeys_--_2__ea_1802E3000.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::Tracer::CancelTracing_::_23_::_lambda_2__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1802E4D30 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--Tracer--CancelTracing_--_23_--_la_ea_1802E4D30.c)
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180177AC4 (--$_Emplace_reallocate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_st.c)
 */

__int64 __fastcall std::vector<std::wstring>::emplace_back<std::wstring_view &>(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rcx

  if ( a1[1] == a1[2] )
    return std::vector<std::wstring>::_Emplace_reallocate<std::wstring_view>(a1, a1[1], a2);
  std::wstring::wstring(a1[1], a2);
  v3 = a1[1];
  a1[1] = v3 + 32;
  return v3;
}
