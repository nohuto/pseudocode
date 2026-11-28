/*
 * XREFs of ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C
 * Callers:
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800450F8 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800472E8 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@PEAV?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@8@PEAV?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@8@@Z @ 0x18004F014 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180087424 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18008E89C (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800ADA24 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B2DF0 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800CBCDC (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D86F4 (-AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?IsEventOverReentrantThreshold@ReentrancyMonitor@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D8C68 (-IsEventOverReentrantThreshold@ReentrancyMonitor@Diagnostics@Microsoft@@AEAA_NV-$basic_string_vi.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800F816C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FBCBC (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180103884 (-IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x180106B74 (-GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@Z @ 0x180107AA4 (-AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UAggrega.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180114DEC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180123590 (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801297F8 (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18012DD90 (-GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180134BD8 (-IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@.c)
 *     ?CalculateEventLoggedThrottledCount@TraceSlot@Diagnostics@Microsoft@@IEBAKXZ @ 0x18013DBE8 (-CalculateEventLoggedThrottledCount@TraceSlot@Diagnostics@Microsoft@@IEBAKXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801422B0 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180149704 (-IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18014D070 (-NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z @ 0x18014D1E0 (-CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015113C (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180151928 (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18015A2BC (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18016031C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1801632CC (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016CA08 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18017201C (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x180172A68 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     ?IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180186DC0 (-IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x18018F7F8 (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D6AA0 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetContainerType@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DB120 (-SetContainerType@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ED654 (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801F12F8 (-GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV-$basic_string_.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F15F0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801F1DC8 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801F5BE4 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_29_::_lambda_4_::operator() @ 0x1801FFBFC (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_29_--_lambda_4_--operat.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x180211C70 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802129F4 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180218ED8 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x180222818 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022CD08 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::CheckIfWatchdogElapsed_::_2_::_lambda_1_::operator() @ 0x18022D6A4 (_Microsoft--Diagnostics--RemoteAggregatorManager--CheckIfWatchdogElapsed_--_2_--_lambda_1_--oper.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022E19C (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18023025C (-SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180231AD4 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x180237E08 (-CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAUtagDIAGNOSTIC_DATA_EVENT_TRANSCRIPT_CONFIGURATION@@@Z @ 0x18024B740 (-GetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAUtagDIAGNOSTIC_DATA.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x18024E300 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802644BC (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180271718 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     ??0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180283D2C (--0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x180283F04 (--0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV?$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@@std@@AEBV45@@Z @ 0x1802843A0 (-SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV-$unordered_map@U_GUID@@.c)
 *     ??0ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180293FCC (--0ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802B3720 (-DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1802B454C (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802BCD50 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1802BE8F0 (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802D3D38 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1802F86C4 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802FB458 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802FB5D8 (-RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802FB754 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180300524 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18030C890 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ??0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z @ 0x1803170C8 (--0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z.c)
 * Callees:
 *     ?UpdateOneSettingsValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18008F660 (-UpdateOneSettingsValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18008F6D8 (-UpdateRegistryValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(__int64 a1)
{
  const char *v2; // r9
  _WORD *i; // rsi
  unsigned int v4; // edi
  struct _Mtx_internal_imp_t *v6; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  for ( i = (_WORD *)(a1 + 40); ; ++i )
  {
    if ( i == (_WORD *)(a1 + 46) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x157,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v2);
    if ( !*i )
    {
      v4 = *(_DWORD *)(a1 + 48);
      goto LABEL_15;
    }
    if ( *i == 1 )
      break;
    if ( *i != 2 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x185,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v2);
    if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 169), 0, 1) == 1 )
      *(_BYTE *)(a1 + 170) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateOneSettingsValue(a1);
    if ( *(_BYTE *)(a1 + 170) )
    {
      v4 = *(_DWORD *)(a1 + 172);
      goto LABEL_15;
    }
LABEL_8:
    ;
  }
  if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 120), 0, 1) == 1 )
    *(_BYTE *)(a1 + 121) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateRegistryValue(a1);
  if ( !*(_BYTE *)(a1 + 121) )
    goto LABEL_8;
  v4 = *(_DWORD *)(a1 + 124);
LABEL_15:
  _Mtx_unlock(v6);
  return v4;
}
