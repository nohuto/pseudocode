/*
 * XREFs of ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18011CDF4
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchKnownProducerCategories_::_1_::dtor$2 @ 0x1803547F6 (_Microsoft--Diagnostics--EventTranscriptManager--FetchKnownProducerCategories_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::dtor$0 @ 0x180354886 (_Microsoft--Diagnostics--SqliteEventStore--DeleteData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::dtor$0 @ 0x1803548F4 (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--dtor$0.c)
 *     _std::_Func_impl_no_alloc__Microsoft::Diagnostics::InProcCallbacks::DiskActivity_::_2_::_lambda_1__void_::_Do_call_::_1_::dtor$0 @ 0x18035562B (_std--_Func_impl_no_alloc__Microsoft--Diagnostics--InProcCallbacks--DiskActivity_--_2_--_lambda_.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SetEventStoreSizeBytes_::_1_::dtor$0 @ 0x180355673 (_Microsoft--Diagnostics--SqliteEventStore--SetEventStoreSizeBytes_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ResetDatabase_::_1_::dtor$0 @ 0x180355FCB (_Microsoft--Diagnostics--SqliteEventStore--ResetDatabase_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles_::_1_::dtor$4 @ 0x180356459 (_Microsoft--Diagnostics--EventTranscriptManager--TryDeleteStoreFiles_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::StoreTenantToken_::_1_::dtor$0 @ 0x1803576AC (_Microsoft--Diagnostics--SqliteEventStore--StoreTenantToken_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::HasRemainingData_::_1_::dtor$0 @ 0x1803592C0 (_Microsoft--Diagnostics--SqliteEventStore--HasRemainingData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection_::_1_::dtor$0 @ 0x18035A338 (_Microsoft--Diagnostics--EventTranscriptManager--OpenReadApiConnection_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::AddData_::_1_::dtor$0 @ 0x18035C810 (_Microsoft--Diagnostics--SqliteEventStore--AddData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearNormalEvents_::_1_::dtor$0 @ 0x18035E6A6 (_Microsoft--Diagnostics--SqliteEventStore--ClearNormalEvents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_1_::dtor$0 @ 0x18035F6DC (_Microsoft--Diagnostics--EventTranscriptManager--NotifySettingUpdate_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfigInProc::GetTicketTargetUrl_::_1_::dtor$0 @ 0x18035F803 (_Microsoft--Diagnostics--AsimovEndpointConfigInProc--GetTicketTargetUrl_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate_::_1_::dtor$0 @ 0x18036007F (_Microsoft--Diagnostics--UsageAnalyzer--InlineUpdate_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate_::_1_::dtor$1 @ 0x180360091 (_Microsoft--Diagnostics--UsageAnalyzer--InlineUpdate_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogThreadCycleStatsToSynthetic_::_1_::dtor$3 @ 0x1803613B0 (_Microsoft--Diagnostics--UsageAnalyzer--LogThreadCycleStatsToSynthetic_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PersistEvent_::_1_::dtor$0 @ 0x1803620FB (_Microsoft--Diagnostics--EventTranscriptManager--PersistEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount_::_1_::dtor$0 @ 0x1803625E9 (_Microsoft--Diagnostics--SqliteEventStore--IncrementUploadFailCount_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo_::_1_::dtor$2 @ 0x180362B0A (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertTagInfo_--_1_--dtor$2.c)
 *     __Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_2_::operator()_::_1_::dtor$0 @ 0x180362FB6 (__Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_2_--_lambda_2_--operator()_-.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent_::_1_::dtor$6 @ 0x1803630C7 (_Microsoft--Diagnostics--RemoteAggregatorManager--InputEvent_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$2 @ 0x180375849 (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$3 @ 0x18037AAB1 (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerBinaryDistribution_::_1_::dtor$2 @ 0x18037ACB6 (_Microsoft--Diagnostics--EventTranscriptManager--FetchEventPerBinaryDistribution_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchEventTagsAndCategories_::_1_::dtor$0 @ 0x18037AD7C (_Microsoft--Diagnostics--EventTranscriptManager--FetchEventTagsAndCategories_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchGeneralEtmStats_::_1_::dtor$2 @ 0x18037ADCD (_Microsoft--Diagnostics--EventTranscriptManager--FetchGeneralEtmStats_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$4 @ 0x18037B016 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency_::_1_::dtor$0 @ 0x18037C1E9 (_Microsoft--Diagnostics--SqliteEventStore--GetAndDeleteAllDataByLatency_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfigInProc::UpdateEndpointTypeStates_::_1_::dtor$0 @ 0x18037C267 (_Microsoft--Diagnostics--AsimovEndpointConfigInProc--UpdateEndpointTypeStates_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetKernelDumpActionDef::Execute_::_1_::dtor$2 @ 0x18037DC34 (_Microsoft--Diagnostics--GetKernelDumpActionDef--Execute_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

int __fastcall std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(_Mtx_t *a1)
{
  return _Mtx_unlock(*a1);
}
