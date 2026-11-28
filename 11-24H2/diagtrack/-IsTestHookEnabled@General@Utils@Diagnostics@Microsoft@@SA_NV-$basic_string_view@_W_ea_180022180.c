/*
 * XREFs of ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18001EE10 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?DownloadFromOneSettings@SettingsDownloader@Diagnostics@Microsoft@@CAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x18002061C (-DownloadFromOneSettings@SettingsDownloader@Diagnostics@Microsoft@@CAJAEBVSettingsEndpoint@23@_N.c)
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x18002B948 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180037574 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003D870 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::SettingsManager::LoadSettingsFiles_::_9_::_lambda_1_::operator() @ 0x180095888 (_Microsoft--Diagnostics--SettingsManager--LoadSettingsFiles_--_9_--_lambda_1_--operator().c)
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1800C7F9C (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800CDBB8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D3E00 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800F816C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FBCBC (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180115EE0 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801167B8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x18012E53C (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180138F54 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?ShouldThrottleBasedOnTraceSessionUsage@TraceSlot@Diagnostics@Microsoft@@QEAA_NAEAUTraceSessionDetails@23@K@Z @ 0x18013DA94 (-ShouldThrottleBasedOnTraceSessionUsage@TraceSlot@Diagnostics@Microsoft@@QEAA_NAEAUTraceSessionD.c)
 *     ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N22@Z @ 0x180143204 (--0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V-$basic_s.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801576B4 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18015AAA8 (-AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1V-$basic_string_view@DU-$char_tr.c)
 *     ?StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18015B624 (-StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1801632CC (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180166A98 (-AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_.c)
 *     ?AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180166E14 (-AddFailedToGetAadDeviceTokenToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@.c)
 *     ?ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18016DC14 (-ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV-$shared_ptr@VITri.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018A9E8 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18018CAA8 (-IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180193BA8 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ClearVolatileNamespacesFromSql@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801951F0 (-ClearVolatileNamespacesFromSql@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?TriggerTestTelemetryAssertIfEnabled@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180196840 (-TriggerTestTelemetryAssertIfEnabled@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D45FC (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D97C0 (-EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801DA2FC (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801F1DC8 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801FF2BC (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Micros.c)
 *     ?LoadSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x180209CBC (-LoadSettingsFiles@SettingsManager@Diagnostics@Microsoft@@AEAAJPEAV-$vector@V-$basic_string@_WU-.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802129F4 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180219D64 (-BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18021DADC (-StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022864C (-Initialize@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180228CD4 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180229DC0 (-AddQueryMsaFailedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     ?AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18022A0A8 (-AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GU.c)
 *     ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022B620 (-StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022F070 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ @ 0x180233A5C (-GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x18023D35C (-DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@.c)
 *     ?QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@PEAK@Z @ 0x18024D0B0 (-QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAUtagDIAGNOSTIC_C.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x18025A64C (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV-$unique_any_t@V-$un.c)
 *     ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z @ 0x18025A74C (--0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z.c)
 *     ??0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180262B4C (--0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026E78C (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180272824 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027A820 (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LaunchDTraceProcess@DTraceManager@Diagnostics@Microsoft@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x18027D904 (-LaunchDTraceProcess@DTraceManager@Diagnostics@Microsoft@@AEAA-AV-$unique_any_t@V-$unique_storag.c)
 *     ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802803A4 (--0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x180284910 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180287740 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1802B454C (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802BCD50 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ?AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1802BDC8C (-AcquireEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?StartConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@XZ @ 0x1802D4128 (-StartConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$basic_st.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180300524 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ReentrancyMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180316DAC (--0ReentrancyMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031A460 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetFileActionDef::Execute_::_3_::_lambda_2__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18031BCF0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetFileActionDef--Execute_--_3_--_ea_18031BCF0.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031C320 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18033B050 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_2_::_lambda_1_::operator() @ 0x18033C164 (_Microsoft--Diagnostics--GetFileInfoActionDef--WriteFileInfoMatchingQuery_--_2_--_lambda_1_--ope.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18033C7B0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180022280 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(__int128 *a1)
{
  __int128 v2; // xmm0
  int Dword; // eax
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int128 v7; // [rsp+20h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v10; // [rsp+58h] [rbp+18h] BYREF

  if ( Microsoft::Diagnostics::Utils::Os::IsProcessPpl() )
  {
    if ( (unsigned int)dword_180466348 > 3 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_180466348, 0x20000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v6,
          &unk_1803F742E);
    }
    return 0;
  }
  v2 = *a1;
  v10 = 0;
  v7 = v2;
  v8 = *(_OWORD *)&off_180382228;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(-2147483646LL, &v8, &v7, &v10);
  if ( Dword < 0 )
  {
    if ( Dword != -2147024894 )
    {
      v4 = 155LL;
      goto LABEL_7;
    }
    v8 = *a1;
    v7 = *(_OWORD *)&off_180382218;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(-2147483646LL, &v7, &v8, &v10);
    if ( Dword < 0 )
    {
      if ( Dword == -2147024894 )
        return 0;
      v4 = 170LL;
LABEL_7:
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)v4,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
        (const char *)(unsigned int)Dword,
        v7);
      return 0;
    }
  }
  return v10 != 0;
}
