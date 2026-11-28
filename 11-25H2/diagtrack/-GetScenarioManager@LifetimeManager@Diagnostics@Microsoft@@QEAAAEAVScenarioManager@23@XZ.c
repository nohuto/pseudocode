/*
 * XREFs of ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004
 * Callers:
 *     ?ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180037090 (-ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV-$set@U_GUID@@ULessGuid@@V-$alloc.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003E75C (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18003FD8C (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     _Microsoft::Diagnostics::MatchEngine::ProcessEventMatches_::_12_::_lambda_1_::operator() @ 0x180048A4C (_Microsoft--Diagnostics--MatchEngine--ProcessEventMatches_--_12_--_lambda_1_--operator().c)
 *     ?ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18004927C (-ProducesDerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@CA_NAEBU_GUID@@AEAV-$shared_ptr@.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180063B4C (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180085DB0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180086EE0 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180087424 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800CBCBC (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010634C (-OnEndScenarioParsing@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010C4A4 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010FF10 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18013B498 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18015F6DC (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18016A8CC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016AEAC (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180183E54 (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180199810 (-TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1801ECC8C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x180206E7C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?OobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180209F4C (-OobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x18022D134 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x18022D708 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022DD30 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x180233EEC (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180234D98 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ConsumeEtwCallbackContext@UtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@Z @ 0x18023BBD0 (-ConsumeEtwCallbackContext@UtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x18023D190 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x18023F370 (-EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructur.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x18024019C (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x180246D90 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEAPEAUtagDIAGTRACK_SCENARIO_IN.c)
 *     ?GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W0PEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1802470D0 (-GetActiveScenarioList@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W0PEAPEAUtagDIAGTRACK_SCENA.c)
 *     ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x18024AEC0 (-IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 *     ?QuerySampledInCategories@UtcApiManager@Diagnostics@Microsoft@@UEBAJU_GUID@@PEAH11@Z @ 0x18024C700 (-QuerySampledInCategories@UtcApiManager@Diagnostics@Microsoft@@UEBAJU_GUID@@PEAH11@Z.c)
 *     ?ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x18024C810 (-ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x1802BD020 (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802BD2F4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802BE400 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?CompleteExportersChange@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BEDBC (-CompleteExportersChange@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DisableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802C24CC (-DisableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_tr.c)
 *     ?EnableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x1802C3428 (-EnableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_tra.c)
 *     ?Initialize@Exporter@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802D8828 (-Initialize@Exporter@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1802E5760 (-Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 *     ?CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802E6620 (-CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?NotifyScenarioManagerRulesUpdated@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F9CA8 (-NotifyScenarioManagerRulesUpdated@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030B95C (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

struct Microsoft::Diagnostics::ScenarioManager *__fastcall Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 136, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  return (struct Microsoft::Diagnostics::ScenarioManager *)*((_QWORD *)this + 136);
}
