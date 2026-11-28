/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x18019D85C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::catch$7 @ 0x18036573D (_Microsoft--Diagnostics--ScenarioManager--RuleUpdateThreadProc_--_1_--catch$7.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization_::_1_::catch$0 @ 0x180365791 (_Microsoft--Diagnostics--ScenarioManager--UpdateAuthorization_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ScenarioDef__::_1_::catch$12 @ 0x180365CC2 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Diagnostics--Sc.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl_::_1_::catch$4 @ 0x1803664D3 (_Microsoft--Diagnostics--EventTranscriptManager--WorkerThreadProcImpl_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::catch$25 @ 0x180366CB0 (_Microsoft--Diagnostics--ETWConsumer--SendTriggerWhereApplicable_--_1_--catch$25.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern_::_1_::catch$15 @ 0x180367F2D (_Microsoft--Diagnostics--Utils--FileSystem--DeleteAllFilesWithPattern_--_1_--catch$15.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent_::_1_::catch$9 @ 0x180368269 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistSyntheticEvent_--_1_--catch$9.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile_::_1_::catch$12 @ 0x180369860 (_Microsoft--Diagnostics--Utils--FileSystem--ReadBytesFromFile_--_1_--catch$12.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::RenderAggregateEvent_::_1_::catch$10 @ 0x1803699C3 (_Microsoft--Diagnostics--TriggerAggregator--RenderAggregateEvent_--_1_--catch$10.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::RenderAggregateEvent_::_1_::catch$11 @ 0x180369A44 (_Microsoft--Diagnostics--TriggerAggregator--RenderAggregateEvent_--_1_--catch$11.c)
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::catch$33 @ 0x18036AA90 (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--catch$33.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::catch$40 @ 0x18036AB4A (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--catch$40.c)
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::catch$57 @ 0x18036AC37 (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_1_--catch$57.c)
 *     _Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch$13 @ 0x18036AE1F (_Microsoft--Diagnostics--MetadataEngine--QueryMetadata_--_1_--catch$13.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::TransitionDef__::_1_::catch$12 @ 0x18036B667 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Diagnostics--Tr.c)
 *     _wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc_::_36_::_lambda_1____::_1_::catch$0 @ 0x18036B736 (_wil--ResultFromException__Microsoft--Diagnostics--MetadataEngine--EventUpdateThreadProc_--_36_-.c)
 *     _Microsoft::Diagnostics::MatchEngine::StartMatchEngine_::_1_::catch$15 @ 0x18036B7C5 (_Microsoft--Diagnostics--MatchEngine--StartMatchEngine_--_1_--catch$15.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$18 @ 0x18036B885 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--catch$18.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_1_::catch$77 @ 0x18036BAAB (_Microsoft--Diagnostics--SinglePropertyFilterDef--IsSatisfied_--_1_--catch$77.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestToAgent_::_1_::catch$25 @ 0x18036C884 (_Microsoft--Diagnostics--EscalationWorkItem--SendEscalationRequestToAgent_--_1_--catch$25.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::catch$9 @ 0x18036CADA (_Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_1_--catch$9.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ITriggerDef__::_1_::catch$18 @ 0x18036E5D6 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Diagnostics--IT.c)
 *     _Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_1_::catch$125 @ 0x18036E926 (_Microsoft--Diagnostics--DualPropertyFilterDef--IsSatisfied_--_1_--catch$125.c)
 *     _Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType_::_1_::catch$19 @ 0x18036E98F (_Microsoft--Diagnostics--Utils--ScriptFilter--ConvertToType_--_1_--catch$19.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$16 @ 0x180370B01 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$16.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::catch$12 @ 0x180370BA4 (_Microsoft--Diagnostics--TriggerListener--TriggerListenerThread_--_1_--catch$12.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::catch$38 @ 0x18037104B (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--catch$38.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::catch$9 @ 0x180372CF8 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--catch$9.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ITraceProfileDef__::_1_::catch$19 @ 0x1803738B9 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1803738B9.c)
 *     _Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch$29 @ 0x180373F99 (_Microsoft--Diagnostics--MetadataEngine--QueryMetadata_--_1_--catch$29.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ScenarioStateModelDef__::_1_::catch$11 @ 0x180373FF5 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_180373FF5.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile_::_1_::catch$13 @ 0x180374F03 (_Microsoft--Diagnostics--Utils--FileSystem--ReadCompressedFile_--_1_--catch$13.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile_::_1_::catch$5 @ 0x180375F81 (_Microsoft--Diagnostics--Utils--FileSystem--ReadStringFromFile_--_1_--catch$5.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch$9 @ 0x1803773DA (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--catch$9.c)
 *     _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_1_::catch$6 @ 0x180377FAD (_Microsoft--Diagnostics--MatchEngine--FireZeroTriggerScenarios_--_1_--catch$6.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::catch$30 @ 0x1803781DD (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--catch$30.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::catch$11 @ 0x1803789ED (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--catch$11.c)
 *     UtcSysprepGeneralize$catch$15 @ 0x18037D582 (UtcSysprepGeneralize$catch$15.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$11 @ 0x18037E527 (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$11.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$12 @ 0x18037E57B (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--catch$12.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$41 @ 0x18037F271 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$41.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$42 @ 0x18037F342 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$42.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$43 @ 0x18037F413 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$43.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$44 @ 0x18037F4E4 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$44.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$45 @ 0x18037F5B5 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$45.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$46 @ 0x18037F686 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$46.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$47 @ 0x18037F757 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$47.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$48 @ 0x18037F828 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$48.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$49 @ 0x18037F8F9 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$49.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$50 @ 0x18037F9CA (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$50.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$51 @ 0x18037FA9B (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$51.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$52 @ 0x18037FB6C (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$52.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$53 @ 0x18037FC3D (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_1_--catch$53.c)
 *     _wil::ResultFromException__lambda_1e3972abfebc094de8eb5380aac5aab5____::_1_::catch$0 @ 0x1803807B1 (_wil--ResultFromException__lambda_1e3972abfebc094de8eb5380aac5aab5____--_1_--catch$0.c)
 *     _wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::InitializeStaticMetadata_::_6_::_lambda_1____::_1_::catch$2 @ 0x1803807EF (_wil--ResultFromException__Microsoft--Diagnostics--MetadataEngine--InitializeStaticMetadata_--_6.c)
 *     _wil::ResultFromException__lambda_5ca3635717b862e0e513fa798eb41e75____::_1_::catch$1 @ 0x18038081B (_wil--ResultFromException__lambda_5ca3635717b862e0e513fa798eb41e75____--_1_--catch$1.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::IScenarioTelemetryEventDef__::_1_::catch$14 @ 0x18038482F (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Diagnostics--IS.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::IActionDef__::_1_::catch$108 @ 0x180384A9D (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Diagnostics--IA.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::IFilterDef__::_1_::catch$34 @ 0x180384B5A (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Diagnostics--IF.c)
 *     _Microsoft::Diagnostics::Utils::General::BreakFuse_::_1_::catch$5 @ 0x180384CCB (_Microsoft--Diagnostics--Utils--General--BreakFuse_--_1_--catch$5.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::GetShutdownTraceActionDef__::_1_::catch$109 @ 0x180384FF3 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Diagnostics--Ge.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::SelfDiagProfileDef__::_1_::catch$18 @ 0x1803850B0 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Diagnostics--Se.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ToggleTraceActionDef__::_1_::catch$109 @ 0x18038516D (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Diagnostics--To.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::StartTraceActionDef__::_1_::catch$731 @ 0x180385230 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Diagnostics--St.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker_::_1_::catch$16 @ 0x1803858E1 (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfiedWorker_--_1_--catch$16.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper_::_1_::catch$33 @ 0x180385AA4 (_Microsoft--Diagnostics--FilterFunction--CallServiceFunctionHelper_--_1_--catch$33.c)
 *     _Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile_::_1_::catch$4 @ 0x180387237 (_Microsoft--Diagnostics--ETWConsumer--SwitchSessionToLogFile_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::catch$8 @ 0x180387CDB (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--catch$8.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::catch$47 @ 0x18038C137 (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--catch$47.c)
 *     __Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_4_::_lambda_1_::operator()_::_1_::catch$6 @ 0x18038CD83 (__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute_--_4_--_lambda_1_--opera_ea_18038CD83.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies_::_1_::catch$12 @ 0x18038D0A5 (_Microsoft--Diagnostics--GetAppxPackageActionDef--WriteDependencies_--_1_--catch$12.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18022FC78 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-28h]
  _BYTE v3[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v3, 0LL, 0LL, &v5), (int)result >= 0) )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, (void *)0xDEB, (unsigned int)"wil", (const char *)0x8007023ELL, v2);
  }
  return result;
}
