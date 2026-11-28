/*
 * XREFs of ??1_lambda_1_@?1??AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@QEAA@XZ @ 0x180179370
 * Callers:
 *     _Microsoft::Diagnostics::EventBlockCache::IsTriggerAllowedByPrivacyPolicy_::_1_::dtor$0 @ 0x180365E63 (_Microsoft--Diagnostics--EventBlockCache--IsTriggerAllowedByPrivacyPolicy_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::InProcCallbacks::UploadFailed_::_1_::dtor$1 @ 0x180367B9C (_Microsoft--Diagnostics--InProcCallbacks--UploadFailed_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged_::_1_::dtor$1 @ 0x180380A88 (_Microsoft--Diagnostics--InProcCallbacks--AgentConnectivityChanged_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_1_::dtor$10 @ 0x1803847BB (_Microsoft--Diagnostics--ScenariosSqliteTable--ResetDatabase_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$4 @ 0x18038A15A (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall `Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged'::`2'::_lambda_1_::~_lambda_1_(
        __int64 a1)
{
  return std::wstring::_Tidy_deallocate(a1 + 16);
}
