/*
 * XREFs of ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180020AB4 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18002C654 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030220 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18004D664 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18004E978 (-SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18005CCEC (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005D670 (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x18005D694 (-GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@PEAV?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@8@PEAV?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@8@@Z @ 0x18005D82C (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 *     ?SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV?$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@@std@@AEBV45@@Z @ 0x18005E4D0 (-SetScenarioStateMap@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAX$$QEAV-$unordered_map@U_GUID@@.c)
 *     ?IsEventOverReentrantThreshold@ReentrancyMonitor@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005E5C8 (-IsEventOverReentrantThreshold@ReentrancyMonitor@Diagnostics@Microsoft@@AEAA_NV-$basic_string_vi.c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005F140 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005FF04 (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BBDD0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x1800C672C (-InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@.c)
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800C72A0 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8130 (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9D74 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D2118 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180112118 (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?CalculateEventLoggedThrottledCount@TraceSlot@Diagnostics@Microsoft@@IEBAKXZ @ 0x1801263A0 (-CalculateEventLoggedThrottledCount@TraceSlot@Diagnostics@Microsoft@@IEBAKXZ.c)
 *     ?IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180142318 (-IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18014531C (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014F320 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@Z @ 0x1801558AC (-AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UAggrega.c)
 *     ?IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180156B70 (-IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801570F0 (-GetTimeToExpirationFiletime@AotSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015949C (-AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015F20C (-TrimStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1801774E8 (-IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018CAD8 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::CheckIfWatchdogElapsed_::_2_::_lambda_1_::operator() @ 0x18018EB80 (_Microsoft--Diagnostics--RemoteAggregatorManager--CheckIfWatchdogElapsed_--_2_--_lambda_1_--oper.c)
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x18018FF54 (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180195138 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z @ 0x180196F44 (-CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019A720 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18019D220 (-NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019F5F0 (-IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_29_::_lambda_4_::operator() @ 0x1801A7F84 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_29_--_lambda_4_--operat.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801ABDF4 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1801B2100 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801E259C (-GetOneSettingsBoundedEventConfig@AsimovEventBuffer@Diagnostics@Microsoft@@CAKKKV-$basic_string_.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ECE40 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F05F8 (--0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F0808 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F0D50 (--0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F18E4 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F2D60 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801F4360 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F4B38 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetContainerType@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180239EE4 (-SetContainerType@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180242F74 (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180246990 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180247174 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18024AC40 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18025C104 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025CC3C (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026B9A8 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180276FFC (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027BF08 (-CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAUtagDIAGNOSTIC_DATA_EVENT_TRANSCRIPT_CONFIGURATION@@@Z @ 0x18028F0C0 (-GetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAUtagDIAGNOSTIC_DATA.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x180291B70 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A5680 (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1802AE8E4 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     ??0ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802CC13C (--0ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802E1E50 (-DoCaptureState@AotSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802E803C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18031A948 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18031AA68 (-RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18031AB90 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1803297D8 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ??0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z @ 0x18033119C (--0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z.c)
 * Callees:
 *     ?UpdateOneSettingsValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18005E310 (-UpdateOneSettingsValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18005E380 (-UpdateRegistryValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(__int64 a1)
{
  __int64 v2; // rdi
  const char *v3; // r9
  _WORD *i; // rsi
  unsigned int v5; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = a1 + 8;
  if ( _Mtx_lock((_Mtx_t)(a1 + 8)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_21;
  }
  if ( *(_DWORD *)(v2 + 76) == 0x7FFFFFFF )
  {
LABEL_21:
    *(_DWORD *)(v2 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
LABEL_22:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x185,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v3);
  }
  for ( i = (_WORD *)(a1 + 88); ; ++i )
  {
    if ( i == (_WORD *)(a1 + 94) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x157,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v3);
    if ( !*i )
    {
      v5 = *(_DWORD *)(a1 + 96);
      goto LABEL_17;
    }
    if ( *i == 1 )
      break;
    if ( *i != 2 )
      goto LABEL_22;
    if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 217), 0, 1) == 1 )
      *(_BYTE *)(a1 + 218) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateOneSettingsValue(a1);
    if ( *(_BYTE *)(a1 + 218) )
    {
      v5 = *(_DWORD *)(a1 + 220);
      goto LABEL_17;
    }
LABEL_10:
    ;
  }
  if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 168), 0, 1) == 1 )
    *(_BYTE *)(a1 + 169) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateRegistryValue(a1);
  if ( !*(_BYTE *)(a1 + 169) )
    goto LABEL_10;
  v5 = *(_DWORD *)(a1 + 172);
LABEL_17:
  _Mtx_unlock((_Mtx_t)v2);
  return v5;
}
