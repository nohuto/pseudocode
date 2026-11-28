/*
 * XREFs of ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC
 * Callers:
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800450F8 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800472E8 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B2DF0 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800F816C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1801632CC (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801935AC (--1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D64FC (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D6AA0 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D91B4 (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetContainerType@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DB120 (-SetContainerType@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC96C (--1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ED654 (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801F12F8 (-GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV-$basic_string_.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F15F0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801F1DC8 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801F5BE4 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801FF888 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x180211C70 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802129F4 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_G?$DynamicConfig@K@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180214AE0 (--_G-$DynamicConfig@K@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180218ED8 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x180222818 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SyntheticAggregationManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180229D10 (--1SyntheticAggregationManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022CD08 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18022D3C4 (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::CheckIfWatchdogElapsed_::_2_::_lambda_1_::operator() @ 0x18022D6A4 (_Microsoft--Diagnostics--RemoteAggregatorManager--CheckIfWatchdogElapsed_--_2_--_lambda_1_--oper.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180231AD4 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802320DC (--1AgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180237CF0 (--1RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023B0D0 (--1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802644BC (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026F0B0 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180271718 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     ??0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180283D2C (--0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x180283F04 (--0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802841D8 (--1ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180293FCC (--0ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TraceManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A7528 (--1TraceManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A7610 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AotSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B35F8 (--1AotSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B57F0 (--1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802BCD50 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??1ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BD6A4 (--1ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802BD6E0 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BD910 (--1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ReentrancyMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BD970 (--1ReentrancyMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1802BE8F0 (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802D06B8 (--1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802D3D38 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802D5050 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1802F86C4 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802FB458 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802FB5D8 (-RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802FB754 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180300524 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18030197C (--1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18030E51C (--1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval_::_1_::dtor$0 @ 0x18035759A (_Microsoft--Diagnostics--HeartbeatManager--ResetHeartbeatInterval_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic_::_1_::dtor$4 @ 0x180357688 (_Microsoft--Diagnostics--UsageAnalyzer--LogScenarioStatsToSynthetic_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::PrivacyKeyManager::NotifySettingUpdate_::_1_::dtor$0 @ 0x18035C0DC (_Microsoft--Diagnostics--PrivacyKeyManager--NotifySettingUpdate_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HeartBeat::LogSynthetic_::_1_::dtor$2 @ 0x18035EB8C (_Microsoft--Diagnostics--HeartBeat--LogSynthetic_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::HeartBeat::LogSynthetic_::_1_::dtor$3 @ 0x18035EB9E (_Microsoft--Diagnostics--HeartBeat--LogSynthetic_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$16 @ 0x18036697B (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::EventBlockCache::EventBlockCache_::_1_::dtor$1 @ 0x1803669E3 (_Microsoft--Diagnostics--EventBlockCache--EventBlockCache_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$20 @ 0x180366C54 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$21 @ 0x180366C6D (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties_::_1_::dtor$3 @ 0x180366FDA (_Microsoft--Diagnostics--ETWConsumer--InitializeTraceProperties_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::BackoffConfig::BackoffConfig_::_1_::dtor$0 @ 0x180367BB7 (_Microsoft--Diagnostics--BackoffConfig--BackoffConfig_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::BackoffConfig::BackoffConfig_::_1_::dtor$1 @ 0x180367BC9 (_Microsoft--Diagnostics--BackoffConfig--BackoffConfig_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::BackoffConfig::BackoffConfig_::_1_::dtor$2 @ 0x180367BE2 (_Microsoft--Diagnostics--BackoffConfig--BackoffConfig_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$8 @ 0x180367C70 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$9 @ 0x180367C82 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$10 @ 0x180367C94 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$11 @ 0x180367CA6 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectCache_::_1_::dtor$4 @ 0x18036880B (_Microsoft--Diagnostics--ScenarioObjectCache--ScenarioObjectCache_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeAgent_::_1_::dtor$2 @ 0x18036881D (_Microsoft--Diagnostics--LifetimeManager--InitializeAgent_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeAgent_::_1_::dtor$3 @ 0x18036882F (_Microsoft--Diagnostics--LifetimeManager--InitializeAgent_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent_::_1_::dtor$0 @ 0x1803688AD (_Microsoft--Diagnostics--LifetimeManager--InitializeInProcAgent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$30 @ 0x180368AFC (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$30.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$62 @ 0x180368B56 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$62.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$65 @ 0x180368B68 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$65.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$67 @ 0x180368B7A (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$67.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$13 @ 0x1803699E9 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::AuthorizationInfo::LogStateInfo_::_1_::dtor$1 @ 0x18036B617 (_Microsoft--Diagnostics--AuthorizationInfo--LogStateInfo_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$1 @ 0x18036B9DF (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$2 @ 0x18036CC55 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$3 @ 0x18036CC6B (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$4 @ 0x18036CC84 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$5 @ 0x18036CC9D (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$6 @ 0x18036CCB6 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::RefreshReportEnabled_::_1_::dtor$0 @ 0x18036CCCF (_Microsoft--Diagnostics--UsageAnalyzer--RefreshReportEnabled_--_1_--dtor$0.c)
 *     __Microsoft::Diagnostics::RemoteAggregatorManager::CheckIfWatchdogElapsed_::_2_::_lambda_1_::operator()_::_1_::dtor$2 @ 0x18036CF20 (__Microsoft--Diagnostics--RemoteAggregatorManager--CheckIfWatchdogElapsed_--_2_--_lambda_1_--ope.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$10 @ 0x18036D1E3 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::RegionMetadata::RegionMetadata_::_1_::dtor$8 @ 0x18036D6A5 (_Microsoft--Diagnostics--RegionMetadata--RegionMetadata_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$6 @ 0x18036D9A0 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$43 @ 0x180370F71 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$43.c)
 *     _Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey_::_1_::dtor$1 @ 0x1803710C5 (_Microsoft--Diagnostics--ScenarioManager--CreateTopLevelAutoLoggerRegistryKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey_::_1_::dtor$2 @ 0x1803710D7 (_Microsoft--Diagnostics--ScenarioManager--CreateTopLevelAutoLoggerRegistryKey_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$10 @ 0x1803739B2 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$9 @ 0x180374002 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$10 @ 0x18037401B (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::AotSlot::AotSlot_::_1_::dtor$2 @ 0x180374A50 (_Microsoft--Diagnostics--AotSlot--AotSlot_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MiniSlot::MiniSlot_::_1_::dtor$3 @ 0x180374C6B (_Microsoft--Diagnostics--MiniSlot--MiniSlot_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$4 @ 0x180375285 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$26 @ 0x180375492 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties_::_1_::dtor$0 @ 0x18037562B (_Microsoft--Diagnostics--ETWConsumer--InitializeTraceProperties_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties_::_1_::dtor$1 @ 0x18037563D (_Microsoft--Diagnostics--ETWConsumer--InitializeTraceProperties_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties_::_1_::dtor$2 @ 0x18037564F (_Microsoft--Diagnostics--ETWConsumer--InitializeTraceProperties_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$4 @ 0x1803762D9 (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$7 @ 0x18037630B (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$12 @ 0x180376388 (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$13 @ 0x1803763A1 (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$8 @ 0x1803767CF (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::RearmResetReportTimer_::_1_::dtor$2 @ 0x1803767E8 (_Microsoft--Diagnostics--UsageAnalyzer--RearmResetReportTimer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$3 @ 0x1803768DC (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$6 @ 0x180379DDB (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$7 @ 0x180379DF4 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$8 @ 0x180379E0D (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$9 @ 0x180379E26 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$10 @ 0x180379E3F (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$11 @ 0x180379E58 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$5 @ 0x18037BBC8 (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$6 @ 0x18037BBE1 (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$7 @ 0x18037BBFA (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager_::_1_::dtor$8 @ 0x18037BC13 (_Microsoft--Diagnostics--EventMonitorManager--EventMonitorManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::ReentrancyMonitor::ReentrancyMonitor_::_1_::dtor$1 @ 0x18037C488 (_Microsoft--Diagnostics--ReentrancyMonitor--ReentrancyMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor_::_1_::dtor$2 @ 0x18037C51C (_Microsoft--Diagnostics--EventRateMonitor--EventRateMonitor_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor_::_1_::dtor$3 @ 0x18037C535 (_Microsoft--Diagnostics--EventRateMonitor--EventRateMonitor_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::EventRateMonitor_::_1_::dtor$4 @ 0x18037C54E (_Microsoft--Diagnostics--EventRateMonitor--EventRateMonitor_--_1_--dtor$4.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800B3B4C (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800B3D8C (--1-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
    if ( !_InterlockedCompareExchange64(&qword_180474FE8, 0LL, 0LL) )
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
