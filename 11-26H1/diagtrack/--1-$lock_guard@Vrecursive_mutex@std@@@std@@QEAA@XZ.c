/*
 * XREFs of ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x1801625A0
 * Callers:
 *     _std::_Func_impl_no_alloc__Microsoft::Diagnostics::InProcCallbacks::DiskActivity_::_2_::_lambda_1__void_::_Do_call_::_1_::dtor$0 @ 0x180365367 (_std--_Func_impl_no_alloc__Microsoft--Diagnostics--InProcCallbacks--DiskActivity_--_2_--_lambda_.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SetEventStoreSizeBytes_::_1_::dtor$0 @ 0x180366062 (_Microsoft--Diagnostics--SqliteEventStore--SetEventStoreSizeBytes_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl_::_1_::dtor$0 @ 0x18036649D (_Microsoft--Diagnostics--EventTranscriptManager--WorkerThreadProcImpl_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload_::_1_::dtor$1 @ 0x180366AA3 (_Microsoft--Diagnostics--EventTranscriptManager--DecodeEventPayload_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ResetDatabase_::_1_::dtor$0 @ 0x180366D46 (_Microsoft--Diagnostics--SqliteEventStore--ResetDatabase_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::NotifyPreParse_::_1_::dtor$0 @ 0x180366EC3 (_Microsoft--Diagnostics--EventTranscriptManager--NotifyPreParse_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles_::_1_::dtor$4 @ 0x1803670EF (_Microsoft--Diagnostics--EventTranscriptManager--TryDeleteStoreFiles_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerBinaryDistribution_::_1_::dtor$2 @ 0x18036761E (_Microsoft--Diagnostics--EventTranscriptManager--FetchEventPerBinaryDistribution_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency_::_1_::dtor$0 @ 0x1803686F3 (_Microsoft--Diagnostics--SqliteEventStore--GetAndDeleteAllDataByLatency_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw_::_1_::dtor$2 @ 0x180368C2C (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioReportToEtw_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection_::_1_::dtor$0 @ 0x18036ADFB (_Microsoft--Diagnostics--EventTranscriptManager--OpenReadApiConnection_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic_::_1_::dtor$5 @ 0x18036CC2E (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioStatsToSynthetic_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo_::_1_::dtor$2 @ 0x18036D228 (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertTagInfo_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearNormalEvents_::_1_::dtor$0 @ 0x18036DB75 (_Microsoft--Diagnostics--SqliteEventStore--ClearNormalEvents_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::AddData_::_1_::dtor$0 @ 0x18036F2C7 (_Microsoft--Diagnostics--SqliteEventStore--AddData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::HasRemainingData_::_1_::dtor$0 @ 0x18036F418 (_Microsoft--Diagnostics--SqliteEventStore--HasRemainingData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::dtor$0 @ 0x180371179 (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfigInProc::GetTicketTargetUrl_::_1_::dtor$0 @ 0x180371203 (_Microsoft--Diagnostics--AsimovEndpointConfigInProc--GetTicketTargetUrl_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::dtor$0 @ 0x180371227 (_Microsoft--Diagnostics--SqliteEventStore--DeleteData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate_::_1_::dtor$1 @ 0x180374C2F (_Microsoft--Diagnostics--UsageAnalyzer--InlineUpdate_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_1_::dtor$0 @ 0x180374FAD (_Microsoft--Diagnostics--EventTranscriptManager--NotifySettingUpdate_--_1_--dtor$0.c)
 *     __Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_2_::operator()_::_1_::dtor$0 @ 0x1803751C6 (__Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_2_--_lambda_2_--operator()_-.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount_::_1_::dtor$0 @ 0x1803777E3 (_Microsoft--Diagnostics--SqliteEventStore--IncrementUploadFailCount_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$3 @ 0x18038A6C8 (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchEventTagsAndCategories_::_1_::dtor$0 @ 0x18038A908 (_Microsoft--Diagnostics--EventTranscriptManager--FetchEventTagsAndCategories_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchGeneralEtmStats_::_1_::dtor$2 @ 0x18038A959 (_Microsoft--Diagnostics--EventTranscriptManager--FetchGeneralEtmStats_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$4 @ 0x18038ABA2 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AsimovEndpointConfigInProc::UpdateEndpointTypeStates_::_1_::dtor$0 @ 0x18038B4EF (_Microsoft--Diagnostics--AsimovEndpointConfigInProc--UpdateEndpointTypeStates_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetKernelDumpActionDef::Execute_::_1_::dtor$2 @ 0x18038CB1D (_Microsoft--Diagnostics--GetKernelDumpActionDef--Execute_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

int __fastcall std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(_Mtx_t *a1)
{
  return _Mtx_unlock(*a1);
}
