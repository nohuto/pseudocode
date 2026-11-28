/*
 * XREFs of ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3D1C
 * Callers:
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800450F8 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800472E8 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B2E30 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800F814C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18016268C (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019344C (--1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D5D4C (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D62F0 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D896C (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetContainerType@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DA5E8 (-SetContainerType@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EBDDC (--1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ECAC4 (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801F0768 (-GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV-$basic_string_.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F0A60 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801F1238 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801F5054 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801FECF8 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1802110E0 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180211E64 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_G?$DynamicConfig@K@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180213F50 (--_G-$DynamicConfig@K@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180218348 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802214D8 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SyntheticAggregationManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802289D0 (--1SyntheticAggregationManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022B9C8 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18022C084 (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::CheckIfWatchdogElapsed_::_2_::_lambda_1_::operator() @ 0x18022C364 (_Microsoft--Diagnostics--RemoteAggregatorManager--CheckIfWatchdogElapsed_--_2_--_lambda_1_--oper.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180230794 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180230D9C (--1AgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802369B0 (--1RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180239D90 (--1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180262CBC (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026D4D0 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18026FB38 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     ??0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18028214C (--0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x180282324 (--0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802825F8 (--1ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802923EC (--0ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TraceManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A5948 (--1TraceManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A5A30 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AotSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B1A18 (--1AotSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B3C10 (--1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802BB540 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??1ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BBE94 (--1ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802BBED0 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BC100 (--1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ReentrancyMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BC160 (--1ReentrancyMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1802BD0E0 (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802CEEA8 (--1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802D2838 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802D3B50 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1802F6FE4 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802F9D78 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802F9EF8 (-RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802FA074 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802FEE44 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18030029C (--1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18030CE3C (--1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval_::_1_::dtor$0 @ 0x180355EBA (_Microsoft--Diagnostics--HeartbeatManager--ResetHeartbeatInterval_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic_::_1_::dtor$4 @ 0x180355FA8 (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioStatsToSynthetic_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::PrivacyKeyManager::NotifySettingUpdate_::_1_::dtor$0 @ 0x18035A9FC (_Microsoft--Diagnostics--PrivacyKeyManager--NotifySettingUpdate_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HeartBeat::LogSynthetic_::_1_::dtor$2 @ 0x18035D4AC (_Microsoft--Diagnostics--HeartBeat--LogSynthetic_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::HeartBeat::LogSynthetic_::_1_::dtor$3 @ 0x18035D4BE (_Microsoft--Diagnostics--HeartBeat--LogSynthetic_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$16 @ 0x18036523B (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::EventBlockCache::EventBlockCache_::_1_::dtor$1 @ 0x1803652A3 (_Microsoft--Diagnostics--EventBlockCache--EventBlockCache_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$20 @ 0x180365514 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$21 @ 0x18036552D (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties_::_1_::dtor$3 @ 0x1803658AC (_Microsoft--Diagnostics--ETWConsumer--InitializeTraceProperties_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::BackoffConfig::BackoffConfig_::_1_::dtor$0 @ 0x180366489 (_Microsoft--Diagnostics--BackoffConfig--BackoffConfig_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::BackoffConfig::BackoffConfig_::_1_::dtor$1 @ 0x18036649B (_Microsoft--Diagnostics--BackoffConfig--BackoffConfig_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::BackoffConfig::BackoffConfig_::_1_::dtor$2 @ 0x1803664B4 (_Microsoft--Diagnostics--BackoffConfig--BackoffConfig_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$8 @ 0x180366542 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$9 @ 0x180366554 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$10 @ 0x180366566 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$11 @ 0x180366578 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectCache_::_1_::dtor$4 @ 0x1803670DD (_Microsoft--Diagnostics--ScenarioObjectCache--ScenarioObjectCache_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeAgent_::_1_::dtor$2 @ 0x1803670EF (_Microsoft--Diagnostics--LifetimeManager--InitializeAgent_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeAgent_::_1_::dtor$3 @ 0x180367101 (_Microsoft--Diagnostics--LifetimeManager--InitializeAgent_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent_::_1_::dtor$0 @ 0x18036717F (_Microsoft--Diagnostics--LifetimeManager--InitializeInProcAgent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$30 @ 0x1803673CE (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$30.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$62 @ 0x180367428 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$62.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$65 @ 0x18036743A (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$65.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$67 @ 0x18036744C (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$67.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$13 @ 0x1803682BB (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::AuthorizationInfo::LogStateInfo_::_1_::dtor$1 @ 0x180369EF9 (_Microsoft--Diagnostics--AuthorizationInfo--LogStateInfo_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$1 @ 0x18036A2C1 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$2 @ 0x18036B537 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$3 @ 0x18036B54D (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$4 @ 0x18036B566 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$5 @ 0x18036B57F (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$6 @ 0x18036B598 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::RefreshReportEnabled_::_1_::dtor$0 @ 0x18036B5B1 (_Microsoft--Diagnostics--UsageAnalyzer--RefreshReportEnabled_--_1_--dtor$0.c)
 *     __Microsoft::Diagnostics::RemoteAggregatorManager::CheckIfWatchdogElapsed_::_2_::_lambda_1_::operator()_::_1_::dtor$2 @ 0x18036B802 (__Microsoft--Diagnostics--RemoteAggregatorManager--CheckIfWatchdogElapsed_--_2_--_lambda_1_--ope.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$10 @ 0x18036BAC5 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::RegionMetadata::RegionMetadata_::_1_::dtor$8 @ 0x18036BF87 (_Microsoft--Diagnostics--RegionMetadata--RegionMetadata_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$6 @ 0x18036C282 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$43 @ 0x18036F853 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$43.c)
 *     _Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey_::_1_::dtor$1 @ 0x18036F9A7 (_Microsoft--Diagnostics--ScenarioManager--CreateTopLevelAutoLoggerRegistryKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey_::_1_::dtor$2 @ 0x18036F9B9 (_Microsoft--Diagnostics--ScenarioManager--CreateTopLevelAutoLoggerRegistryKey_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$10 @ 0x180372292 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$9 @ 0x1803728E2 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$10 @ 0x1803728FB (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::AotSlot::AotSlot_::_1_::dtor$2 @ 0x180373330 (_Microsoft--Diagnostics--AotSlot--AotSlot_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MiniSlot::MiniSlot_::_1_::dtor$3 @ 0x18037354B (_Microsoft--Diagnostics--MiniSlot--MiniSlot_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$4 @ 0x180373B77 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$26 @ 0x180373D84 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties_::_1_::dtor$0 @ 0x180373F1D (_Microsoft--Diagnostics--ETWConsumer--InitializeTraceProperties_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties_::_1_::dtor$1 @ 0x180373F2F (_Microsoft--Diagnostics--ETWConsumer--InitializeTraceProperties_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties_::_1_::dtor$2 @ 0x180373F41 (_Microsoft--Diagnostics--ETWConsumer--InitializeTraceProperties_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$4 @ 0x180374BCB (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$7 @ 0x180374BFD (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$12 @ 0x180374C7A (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$13 @ 0x180374C93 (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$8 @ 0x1803750C1 (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::RearmResetReportTimer_::_1_::dtor$2 @ 0x1803750DA (_Microsoft--Diagnostics--UsageAnalyzer--RearmResetReportTimer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$3 @ 0x1803751CE (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$6 @ 0x1803786CD (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$7 @ 0x1803786E6 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$8 @ 0x1803786FF (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$9 @ 0x180378718 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$10 @ 0x180378731 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$11 @ 0x18037874A (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$5 @ 0x18037A4BA (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$6 @ 0x18037A4D3 (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$7 @ 0x18037A4EC (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$8 @ 0x18037A505 (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ReentrancyMonitor::ReentrancyMonitor_::_1_::dtor$1 @ 0x18037AD7A (_Microsoft--Diagnostics--ReentrancyMonitor--ReentrancyMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor_::_1_::dtor$2 @ 0x18037AE0E (_Microsoft--Diagnostics--EventRateMonitor--EventRateMonitor_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor_::_1_::dtor$3 @ 0x18037AE27 (_Microsoft--Diagnostics--EventRateMonitor--EventRateMonitor_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor_::_1_::dtor$4 @ 0x18037AE40 (_Microsoft--Diagnostics--EventRateMonitor--EventRateMonitor_--_1_--dtor$4.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800B3B8C (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800B3DCC (--1-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void **__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void **result; // rax
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned long>::`vftable';
  if ( *((_BYTE *)a1 + 168) )
  {
    if ( !_InterlockedCompareExchange64(&qword_180472F88, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x136,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        a4);
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(SettingsManager, a1);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 136));
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>((char *)a1 + 128);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 88));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 56));
  _Mtx_destroy_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8));
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
