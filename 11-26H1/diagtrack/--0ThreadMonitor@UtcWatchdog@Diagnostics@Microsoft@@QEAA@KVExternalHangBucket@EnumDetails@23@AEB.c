/*
 * XREFs of ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180036B94
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18001B570 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180020AB4 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180110888 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18011343C (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180115114 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x180115FA0 (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180116DE8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x18011C9A8 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x180120270 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18013E5C4 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18017AEF4 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync @ 0x18017BEB0 (UtcApi_DownloadLatestSettingsForNamespaceAsync.c)
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x18017BFA0 (UtcTenantApi_RegisterTelemetryTenant.c)
 *     UtcAdminApi_SnapAgentMiniTrace @ 0x18017C090 (UtcAdminApi_SnapAgentMiniTrace.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180184524 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x1801939E0 (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180197304 (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801A7124 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1801B2100 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x1801F5CFC (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?DoCaptureState@UserManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x180250100 (-DoCaptureState@UserManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x180250C8C (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18028F1AC (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
 *     ?CaptureState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1802FB884 (-CaptureState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802FBCCC (-EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     UtcAdminApi_LoadExporter @ 0x1802FDFE0 (UtcAdminApi_LoadExporter.c)
 *     UtcAdminApi_LoadExporters @ 0x1802FE0A0 (UtcAdminApi_LoadExporters.c)
 *     UtcAdminApi_SnapHostMiniTrace @ 0x1802FE150 (UtcAdminApi_SnapHostMiniTrace.c)
 *     UtcAdminApi_SnapMiniTrace @ 0x1802FE210 (UtcAdminApi_SnapMiniTrace.c)
 *     UtcAdminApi_UnloadExporter @ 0x1802FE2D0 (UtcAdminApi_UnloadExporter.c)
 *     UtcAdminApi_UnloadExporters @ 0x1802FE390 (UtcAdminApi_UnloadExporters.c)
 *     UtcAggregatorProcessApi_ControlGroupSetProviderEnabled @ 0x1802FE440 (UtcAggregatorProcessApi_ControlGroupSetProviderEnabled.c)
 *     UtcAggregatorProcessApi_ControlGroupUpdate @ 0x1802FE570 (UtcAggregatorProcessApi_ControlGroupUpdate.c)
 *     UtcApi_ChangeEtmPauseState @ 0x1802FE640 (UtcApi_ChangeEtmPauseState.c)
 *     UtcApi_ClearTimerConfiguration @ 0x1802FE700 (UtcApi_ClearTimerConfiguration.c)
 *     UtcApi_DownloadLatestSettings @ 0x1802FE7C0 (UtcApi_DownloadLatestSettings.c)
 *     UtcApi_DownloadLatestSettings2 @ 0x1802FE890 (UtcApi_DownloadLatestSettings2.c)
 *     UtcApi_DownloadLatestSettingsForNamespace @ 0x1802FE970 (UtcApi_DownloadLatestSettingsForNamespace.c)
 *     UtcApi_DownloadLatestSettingsForNamespace2 @ 0x1802FEA60 (UtcApi_DownloadLatestSettingsForNamespace2.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync2 @ 0x1802FEB60 (UtcApi_DownloadLatestSettingsForNamespaceAsync2.c)
 *     UtcApi_EnableWERLocalReports @ 0x1802FEC60 (UtcApi_EnableWERLocalReports.c)
 *     UtcApi_EscalateScenario @ 0x1802FED10 (UtcApi_EscalateScenario.c)
 *     UtcApi_EscalateScenario2 @ 0x1802FEE40 (UtcApi_EscalateScenario2.c)
 *     UtcApi_EscalateScenario3 @ 0x1802FEF80 (UtcApi_EscalateScenario3.c)
 *     UtcApi_EscalateScenarioAsync @ 0x1802FF0C0 (UtcApi_EscalateScenarioAsync.c)
 *     UtcApi_EscalateScenarioAsync2 @ 0x1802FF1F0 (UtcApi_EscalateScenarioAsync2.c)
 *     UtcApi_EscalateScenarioAsync3 @ 0x1802FF330 (UtcApi_EscalateScenarioAsync3.c)
 *     UtcApi_ForceUpload @ 0x1802FF470 (UtcApi_ForceUpload.c)
 *     UtcApi_GetActiveScenarioList @ 0x1802FF550 (UtcApi_GetActiveScenarioList.c)
 *     UtcApi_GetActiveScenarioList2 @ 0x1802FF620 (UtcApi_GetActiveScenarioList2.c)
 *     UtcApi_GetActiveTraceInfo @ 0x1802FF710 (UtcApi_GetActiveTraceInfo.c)
 *     UtcApi_GetActiveTraceRuntime @ 0x1802FF7E0 (UtcApi_GetActiveTraceRuntime.c)
 *     UtcApi_GetApiVersion @ 0x1802FF8C0 (UtcApi_GetApiVersion.c)
 *     UtcApi_GetContextProperty @ 0x1802FF990 (UtcApi_GetContextProperty.c)
 *     UtcApi_GetCustomTraceList @ 0x1802FFA60 (UtcApi_GetCustomTraceList.c)
 *     UtcApi_GetIdsFromCategory @ 0x1802FFB30 (UtcApi_GetIdsFromCategory.c)
 *     UtcApi_GetKnownTraceList @ 0x1802FFC10 (UtcApi_GetKnownTraceList.c)
 *     UtcApi_GetNextScheduledFireTime @ 0x1802FFCF0 (UtcApi_GetNextScheduledFireTime.c)
 *     UtcApi_GetRunningEscalationsForContext @ 0x1802FFDD0 (UtcApi_GetRunningEscalationsForContext.c)
 *     UtcApi_GetRunningTraces @ 0x1802FFEB0 (UtcApi_GetRunningTraces.c)
 *     UtcApi_GetTimerConfiguration @ 0x1802FFF90 (UtcApi_GetTimerConfiguration.c)
 *     UtcApi_IsEscalationRunning @ 0x180300070 (UtcApi_IsEscalationRunning.c)
 *     UtcApi_IsEscalationRunningEx @ 0x180300140 (UtcApi_IsEscalationRunningEx.c)
 *     UtcApi_IsScenarioActive @ 0x180300230 (UtcApi_IsScenarioActive.c)
 *     UtcApi_IsTraceRunning @ 0x180300300 (UtcApi_IsTraceRunning.c)
 *     UtcApi_QueryDiagnosticCollectionState @ 0x180300400 (UtcApi_QueryDiagnosticCollectionState.c)
 *     UtcApi_QueryEventCompliance @ 0x1803004D0 (UtcApi_QueryEventCompliance.c)
 *     UtcApi_QueryFeedbackArchiveDirectoryForFeedbackId @ 0x180300660 (UtcApi_QueryFeedbackArchiveDirectoryForFeedbackId.c)
 *     UtcApi_QueryFeedbackArchiveDirectoryPathEnabled @ 0x180300730 (UtcApi_QueryFeedbackArchiveDirectoryPathEnabled.c)
 *     UtcApi_QuerySampledInCategories @ 0x1803007F0 (UtcApi_QuerySampledInCategories.c)
 *     UtcApi_QueryWERLocalReportsEnabled @ 0x1803008F0 (UtcApi_QueryWERLocalReportsEnabled.c)
 *     UtcApi_ReloadSettings @ 0x1803009B0 (UtcApi_ReloadSettings.c)
 *     UtcApi_ResetUsageMetrics @ 0x180300A60 (UtcApi_ResetUsageMetrics.c)
 *     UtcApi_RestoreWERLocalReportsSettings @ 0x180300B10 (UtcApi_RestoreWERLocalReportsSettings.c)
 *     UtcApi_SendSyntheticTrigger @ 0x180300BC0 (UtcApi_SendSyntheticTrigger.c)
 *     UtcApi_SendTraceLogging @ 0x180300CC0 (UtcApi_SendTraceLogging.c)
 *     UtcApi_SnapCustomTrace @ 0x180300E50 (UtcApi_SnapCustomTrace.c)
 *     UtcApi_StartCustomTrace @ 0x180300F10 (UtcApi_StartCustomTrace.c)
 *     UtcApi_StopCustomTrace @ 0x180300FE0 (UtcApi_StopCustomTrace.c)
 *     UtcApi_UpdateTimerConfiguration @ 0x180301090 (UtcApi_UpdateTimerConfiguration.c)
 *     UtcEventTranscriptApi_CancelFetchOperations @ 0x180301180 (UtcEventTranscriptApi_CancelFetchOperations.c)
 *     UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession @ 0x180301240 (UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession.c)
 *     UtcEventTranscriptApi_CreateDiagnosticDataQueryApiSession @ 0x180301300 (UtcEventTranscriptApi_CreateDiagnosticDataQueryApiSession.c)
 *     UtcEventTranscriptApi_FetchDiagnosticsStats @ 0x1803013D0 (UtcEventTranscriptApi_FetchDiagnosticsStats.c)
 *     UtcEventTranscriptApi_FetchEventPerBinaryDistribution @ 0x1803014C0 (UtcEventTranscriptApi_FetchEventPerBinaryDistribution.c)
 *     UtcEventTranscriptApi_FetchEventPerCategoryDistribution @ 0x1803015D0 (UtcEventTranscriptApi_FetchEventPerCategoryDistribution.c)
 *     UtcEventTranscriptApi_FetchKnownProducerCategories @ 0x1803016D0 (UtcEventTranscriptApi_FetchKnownProducerCategories.c)
 *     UtcEventTranscriptApi_FetchKnownProducers @ 0x1803017C0 (UtcEventTranscriptApi_FetchKnownProducers.c)
 *     UtcEventTranscriptApi_FetchKnownTags @ 0x1803018A0 (UtcEventTranscriptApi_FetchKnownTags.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordPayload @ 0x180301990 (UtcEventTranscriptApi_FetchTranscriptRecordPayload.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordsPage @ 0x180301A70 (UtcEventTranscriptApi_FetchTranscriptRecordsPage.c)
 *     UtcEventTranscriptApi_FetchTranscriptStats @ 0x180301B80 (UtcEventTranscriptApi_FetchTranscriptStats.c)
 *     UtcEventTranscriptApi_GetDiagnosticDataAccessAllowed @ 0x180301C80 (UtcEventTranscriptApi_GetDiagnosticDataAccessAllowed.c)
 *     UtcEventTranscriptApi_GetDiagnosticSessionAccessLevel @ 0x180301D40 (UtcEventTranscriptApi_GetDiagnosticSessionAccessLevel.c)
 *     UtcEventTranscriptApi_GetTranscriptConfiguration @ 0x180301E10 (UtcEventTranscriptApi_GetTranscriptConfiguration.c)
 *     UtcEventTranscriptApi_IsSampledIn @ 0x180301EE0 (UtcEventTranscriptApi_IsSampledIn.c)
 *     UtcEventTranscriptApi_SetTranscriptConfiguration @ 0x180302020 (UtcEventTranscriptApi_SetTranscriptConfiguration.c)
 *     UtcMetricsApi_DisableMetricGroup @ 0x1803020F0 (UtcMetricsApi_DisableMetricGroup.c)
 *     UtcMetricsApi_EnableMetricGroup @ 0x1803021B0 (UtcMetricsApi_EnableMetricGroup.c)
 *     UtcMetricsApi_FlushMetrics @ 0x180302280 (UtcMetricsApi_FlushMetrics.c)
 *     UtcMetricsApi_GetMetrics @ 0x180302330 (UtcMetricsApi_GetMetrics.c)
 *     UtcTelemetryOptInApi_SetTelemetryOptIn @ 0x180302420 (UtcTelemetryOptInApi_SetTelemetryOptIn.c)
 *     UtcTenantApi_ForceUpload @ 0x1803024E0 (UtcTenantApi_ForceUpload.c)
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x1803025D0 (UtcTenantApi_UnregisterTelemetryTenant.c)
 *     UtcTenantApi_UpdateDailyUploadQuota @ 0x1803026A0 (UtcTenantApi_UpdateDailyUploadQuota.c)
 *     UtcWerHelperApi_EnableWerLocalReports @ 0x180302770 (UtcWerHelperApi_EnableWerLocalReports.c)
 *     UtcWerHelperApi_ExtractReport @ 0x180302820 (UtcWerHelperApi_ExtractReport.c)
 *     UtcWerHelperApi_FetchReportCount @ 0x180302910 (UtcWerHelperApi_FetchReportCount.c)
 *     UtcWerHelperApi_FetchReportData @ 0x1803029F0 (UtcWerHelperApi_FetchReportData.c)
 *     UtcWerHelperApi_QueryWerLocalReportsEnabled @ 0x180302AE0 (UtcWerHelperApi_QueryWerLocalReportsEnabled.c)
 *     UtcWerHelperApi_RestoreWerLocalReportsSettings @ 0x180302BA0 (UtcWerHelperApi_RestoreWerLocalReportsSettings.c)
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180346930 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$wait_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@QEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@U_UInt_is_zero@1@@Z @ 0x180037484 (--$wait_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x1800374E4 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801DBBE8 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x1801E4DB4 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??A?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@QEAAAEAUThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEBK@Z @ 0x180262A3C (--A-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$.c)
 *     ?GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180265F70 (-GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?begin@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@2@XZ @ 0x180268E40 (-begin@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutS.c)
 *     ?push_front@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x18026936C (-push_front@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTim.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(
        __int64 a1,
        int a2,
        unsigned __int8 a3,
        const char *a4)
{
  const char *v4; // rsi
  __int64 v5; // rdi
  __int64 v7; // r13
  int v8; // r12d
  __int64 i; // rbx
  char v10; // al
  struct _Mtx_internal_imp_t *v11; // rcx
  const char *v12; // r9
  char v13; // al
  __int64 v14; // rbx
  ULONGLONG v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  _OWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  _OWORD *v21; // rax
  _OWORD *v22; // rcx
  int ServiceProcessId; // eax
  __int64 v25; // rdx
  ULONGLONG UnbiasedTime; // [rsp+28h] [rbp-E0h] BYREF
  ULONGLONG v27; // [rsp+30h] [rbp-D8h]
  __int64 v28; // [rsp+38h] [rbp-D0h]
  _QWORD v29[2]; // [rsp+40h] [rbp-C8h] BYREF
  char v30; // [rsp+50h] [rbp-B8h]
  __int128 v31; // [rsp+58h] [rbp-B0h] BYREF
  signed __int64 v32; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v33; // [rsp+70h] [rbp-98h]
  __int64 v34; // [rsp+80h] [rbp-88h]
  const wchar_t *v35; // [rsp+88h] [rbp-80h]
  __int64 v36; // [rsp+90h] [rbp-78h]
  const wchar_t *v37; // [rsp+98h] [rbp-70h]
  __int64 v38; // [rsp+A0h] [rbp-68h]
  const wchar_t *v39; // [rsp+A8h] [rbp-60h]
  __int64 v40; // [rsp+B0h] [rbp-58h]
  const wchar_t *v41; // [rsp+B8h] [rbp-50h]
  __int64 v42; // [rsp+C0h] [rbp-48h]
  _BYTE v43[1232]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v44; // [rsp+598h] [rbp+490h]
  __int64 v45; // [rsp+5A0h] [rbp+498h]
  __int64 v46; // [rsp+5A8h] [rbp+4A0h]
  __int64 v47; // [rsp+5B0h] [rbp+4A8h]
  wil::details::in1diag3 *retaddr; // [rsp+5F0h] [rbp+4E8h]

  v4 = a4;
  v5 = a3;
  LODWORD(v28) = a2;
  *(_QWORD *)a1 = 0LL;
  *(_WORD *)(a1 + 8) = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488400, 0LL, 0LL) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488400, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x77,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        a4);
    v7 = xmmword_180488400;
    *((_QWORD *)&v33 + 1) = &Src;
    v34 = 0LL;
    v35 = &Src;
    v36 = 0LL;
    v37 = L"UserManager";
    v38 = 11LL;
    v39 = L"netprofm";
    v40 = 8LL;
    v41 = L"nsi";
    v42 = 3LL;
    v8 = 0;
    LODWORD(UnbiasedTime) = 0;
    if ( a3 == 1 )
    {
      if ( (unsigned __int8)std::_Atomic_storage<bool,1>::load(xmmword_180488400 + 185, 0LL) )
        v8 = 4;
    }
    else if ( a3 && (unsigned __int8)std::_Atomic_storage<bool,1>::load(xmmword_180488400 + 184, 0LL) )
    {
      v31 = *(__int128 *)((char *)&v33 + 16 * v5 + 8);
      ServiceProcessId = Microsoft::Diagnostics::Utils::Os::GetServiceProcessId(&v31, &UnbiasedTime);
      if ( ServiceProcessId < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A0,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
          (const char *)(unsigned int)ServiceProcessId);
      v8 = UnbiasedTime;
    }
    v29[1] = v7 + 416;
    v30 = 0;
    if ( (unsigned __int8)std::_Atomic_storage<bool,1>::load(v7 + 609, 5LL) )
    {
      Sleep(0x57E40u);
      wil::details::in1diag3::FailFast_Win32(
        retaddr,
        (void *)0xC5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcWatchdog.h",
        (const char *)0x5B4,
        UnbiasedTime);
    }
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    v27 = UnbiasedTime / 0x2710;
    for ( i = 60000LL; ; i = 60000 - v25 )
    {
      if ( v7 == -416 )
        std::_Throw_system_error(1LL);
      std::chrono::steady_clock::now(&v32);
      UnbiasedTime = v32;
      if ( i > 0 )
      {
        if ( v32 >= 0x7FFFFFFFFFFFFFFFLL - 1000000 * i )
          UnbiasedTime = 0x7FFFFFFFFFFFFFFFLL;
        else
          UnbiasedTime = v32 + 1000000 * i;
      }
      *(_QWORD *)&v31 = v7 + 416;
      std::_Mutex_base::lock((std::_Mutex_base *)(v7 + 416));
      BYTE8(v31) = 1;
      v10 = ((__int64 (__fastcall *)(__int64, __int128 *, ULONGLONG *, __int64))std::condition_variable::wait_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::_UInt_is_zero>)(
              v7 + 496,
              &v31,
              &UnbiasedTime,
              v7 + 568);
      v11 = (struct _Mtx_internal_imp_t *)(v7 + 416);
      if ( v10 )
      {
        *(_DWORD *)(v7 + 568) = -1;
        _Mtx_unlock(v11);
        v30 = 1;
        v13 = 1;
        goto LABEL_14;
      }
      _Mtx_unlock(v11);
      v30 = 0;
      v25 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 - v27;
      if ( v25 > 60000 )
        break;
    }
    v13 = 0;
LABEL_14:
    if ( !v13 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1A5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        v12);
    memset_0(v43, 0, sizeof(v43));
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::push_front(v7 + 576, v43);
    std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::begin(v7 + 576, v29);
    v14 = v29[0];
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    v27 = UnbiasedTime / 0x2710;
    *(_QWORD *)(v14 + 1256) = GetTickCount64();
    v15 = v27;
    *(_QWORD *)(v14 + 1264) = v27;
    if ( (_DWORD)v28 )
      v16 = v15 + (unsigned int)v28;
    else
      v16 = -1LL;
    *(_QWORD *)(v14 + 1272) = v16;
    *(_DWORD *)(v14 + 1248) = GetCurrentThreadId();
    if ( v8 )
      *(_DWORD *)std::map<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState>::operator[](
                   v7 + 592,
                   v29[0] + 1248LL) = v8;
    if ( v30 )
    {
      std::_Mutex_base::lock((std::_Mutex_base *)(v7 + 416));
      *(_DWORD *)(v7 + 568) = 0;
      _Mtx_unlock((_Mtx_t)(v7 + 416));
      _Cnd_signal((_Cnd_t)(v7 + 496));
    }
    v17 = v29[0];
    *(_QWORD *)a1 = v29[0];
    v18 = v43;
    v19 = 9LL;
    v20 = 9LL;
    do
    {
      *v18 = *(_OWORD *)v4;
      v18[1] = *((_OWORD *)v4 + 1);
      v18[2] = *((_OWORD *)v4 + 2);
      v18[3] = *((_OWORD *)v4 + 3);
      v18[4] = *((_OWORD *)v4 + 4);
      v18[5] = *((_OWORD *)v4 + 5);
      v18[6] = *((_OWORD *)v4 + 6);
      v18 += 8;
      *(v18 - 1) = *((_OWORD *)v4 + 7);
      v4 += 128;
      --v20;
    }
    while ( v20 );
    *v18 = *(_OWORD *)v4;
    v18[1] = *((_OWORD *)v4 + 1);
    v18[2] = *((_OWORD *)v4 + 2);
    v18[3] = *((_OWORD *)v4 + 3);
    v18[4] = *((_OWORD *)v4 + 4);
    v21 = (_OWORD *)(v17 + 16);
    v22 = v43;
    do
    {
      *v21 = *v22;
      v21[1] = v22[1];
      v21[2] = v22[2];
      v21[3] = v22[3];
      v21[4] = v22[4];
      v21[5] = v22[5];
      v21[6] = v22[6];
      v21 += 8;
      *(v21 - 1) = v22[7];
      v22 += 8;
      --v19;
    }
    while ( v19 );
    *v21 = *v22;
    v21[1] = v22[1];
    v21[2] = v22[2];
    v21[3] = v22[3];
    v21[4] = v22[4];
    *(_BYTE *)(a1 + 9) = v5;
    *(_BYTE *)(a1 + 8) = 1;
  }
  return a1;
}
