/*
 * XREFs of ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180038E30
 * Callers:
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180025888 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x180029728 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180037574 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1800385A8 (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B7BAC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x18010EAE4 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180114DEC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180133DF8 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180138F54 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18013C0D8 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     UtcTenantApi_RegisterTelemetryTenant @ 0x18013D0B0 (UtcTenantApi_RegisterTelemetryTenant.c)
 *     UtcAdminApi_SnapAgentMiniTrace @ 0x18013D1D0 (UtcAdminApi_SnapAgentMiniTrace.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18014DB18 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18016031C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1801632CC (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180178CEC (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180180520 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FBE1C (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoCaptureState@UserManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801FC400 (-DoCaptureState@UserManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x1801FC9A4 (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1801FD0AC (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18024B82C (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
 *     ?CaptureState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1802DC980 (-CaptureState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802DCD80 (-EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802DCFBC (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     UtcAdminApi_LoadExporter @ 0x1802DFA00 (UtcAdminApi_LoadExporter.c)
 *     UtcAdminApi_LoadExporters @ 0x1802DFAC0 (UtcAdminApi_LoadExporters.c)
 *     UtcAdminApi_SnapHostMiniTrace @ 0x1802DFB70 (UtcAdminApi_SnapHostMiniTrace.c)
 *     UtcAdminApi_SnapMiniTrace @ 0x1802DFC30 (UtcAdminApi_SnapMiniTrace.c)
 *     UtcAdminApi_UnloadExporter @ 0x1802DFCF0 (UtcAdminApi_UnloadExporter.c)
 *     UtcAdminApi_UnloadExporters @ 0x1802DFDB0 (UtcAdminApi_UnloadExporters.c)
 *     UtcAggregatorProcessApi_ControlGroupSetProviderEnabled @ 0x1802DFE60 (UtcAggregatorProcessApi_ControlGroupSetProviderEnabled.c)
 *     UtcAggregatorProcessApi_ControlGroupUpdate @ 0x1802DFF90 (UtcAggregatorProcessApi_ControlGroupUpdate.c)
 *     UtcApi_ChangeEtmPauseState @ 0x1802E0060 (UtcApi_ChangeEtmPauseState.c)
 *     UtcApi_ClearTimerConfiguration @ 0x1802E0120 (UtcApi_ClearTimerConfiguration.c)
 *     UtcApi_DownloadLatestSettings @ 0x1802E01E0 (UtcApi_DownloadLatestSettings.c)
 *     UtcApi_DownloadLatestSettings2 @ 0x1802E02B0 (UtcApi_DownloadLatestSettings2.c)
 *     UtcApi_DownloadLatestSettingsForNamespace @ 0x1802E0390 (UtcApi_DownloadLatestSettingsForNamespace.c)
 *     UtcApi_DownloadLatestSettingsForNamespace2 @ 0x1802E0480 (UtcApi_DownloadLatestSettingsForNamespace2.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync @ 0x1802E0580 (UtcApi_DownloadLatestSettingsForNamespaceAsync.c)
 *     UtcApi_DownloadLatestSettingsForNamespaceAsync2 @ 0x1802E0670 (UtcApi_DownloadLatestSettingsForNamespaceAsync2.c)
 *     UtcApi_EnableWERLocalReports @ 0x1802E0770 (UtcApi_EnableWERLocalReports.c)
 *     UtcApi_EscalateScenario @ 0x1802E0820 (UtcApi_EscalateScenario.c)
 *     UtcApi_EscalateScenario2 @ 0x1802E0950 (UtcApi_EscalateScenario2.c)
 *     UtcApi_EscalateScenario3 @ 0x1802E0A90 (UtcApi_EscalateScenario3.c)
 *     UtcApi_EscalateScenarioAsync @ 0x1802E0BD0 (UtcApi_EscalateScenarioAsync.c)
 *     UtcApi_EscalateScenarioAsync2 @ 0x1802E0D00 (UtcApi_EscalateScenarioAsync2.c)
 *     UtcApi_EscalateScenarioAsync3 @ 0x1802E0E40 (UtcApi_EscalateScenarioAsync3.c)
 *     UtcApi_ForceUpload @ 0x1802E0F80 (UtcApi_ForceUpload.c)
 *     UtcApi_GetActiveScenarioList @ 0x1802E1060 (UtcApi_GetActiveScenarioList.c)
 *     UtcApi_GetActiveScenarioList2 @ 0x1802E1130 (UtcApi_GetActiveScenarioList2.c)
 *     UtcApi_GetActiveTraceInfo @ 0x1802E1220 (UtcApi_GetActiveTraceInfo.c)
 *     UtcApi_GetActiveTraceRuntime @ 0x1802E12F0 (UtcApi_GetActiveTraceRuntime.c)
 *     UtcApi_GetApiVersion @ 0x1802E13D0 (UtcApi_GetApiVersion.c)
 *     UtcApi_GetContextProperty @ 0x1802E14A0 (UtcApi_GetContextProperty.c)
 *     UtcApi_GetCustomTraceList @ 0x1802E1570 (UtcApi_GetCustomTraceList.c)
 *     UtcApi_GetIdsFromCategory @ 0x1802E1640 (UtcApi_GetIdsFromCategory.c)
 *     UtcApi_GetKnownTraceList @ 0x1802E1720 (UtcApi_GetKnownTraceList.c)
 *     UtcApi_GetNextScheduledFireTime @ 0x1802E1800 (UtcApi_GetNextScheduledFireTime.c)
 *     UtcApi_GetRunningEscalationsForContext @ 0x1802E18E0 (UtcApi_GetRunningEscalationsForContext.c)
 *     UtcApi_GetRunningTraces @ 0x1802E19C0 (UtcApi_GetRunningTraces.c)
 *     UtcApi_GetTimerConfiguration @ 0x1802E1AA0 (UtcApi_GetTimerConfiguration.c)
 *     UtcApi_IsEscalationRunning @ 0x1802E1B80 (UtcApi_IsEscalationRunning.c)
 *     UtcApi_IsEscalationRunningEx @ 0x1802E1C50 (UtcApi_IsEscalationRunningEx.c)
 *     UtcApi_IsScenarioActive @ 0x1802E1D40 (UtcApi_IsScenarioActive.c)
 *     UtcApi_IsTraceRunning @ 0x1802E1E10 (UtcApi_IsTraceRunning.c)
 *     UtcApi_QueryDiagnosticCollectionState @ 0x1802E1F10 (UtcApi_QueryDiagnosticCollectionState.c)
 *     UtcApi_QueryEventCompliance @ 0x1802E1FE0 (UtcApi_QueryEventCompliance.c)
 *     UtcApi_QueryFeedbackArchiveDirectoryForFeedbackId @ 0x1802E2170 (UtcApi_QueryFeedbackArchiveDirectoryForFeedbackId.c)
 *     UtcApi_QueryFeedbackArchiveDirectoryPathEnabled @ 0x1802E2240 (UtcApi_QueryFeedbackArchiveDirectoryPathEnabled.c)
 *     UtcApi_QuerySampledInCategories @ 0x1802E2300 (UtcApi_QuerySampledInCategories.c)
 *     UtcApi_QueryWERLocalReportsEnabled @ 0x1802E2400 (UtcApi_QueryWERLocalReportsEnabled.c)
 *     UtcApi_ReloadSettings @ 0x1802E24C0 (UtcApi_ReloadSettings.c)
 *     UtcApi_ResetUsageMetrics @ 0x1802E2570 (UtcApi_ResetUsageMetrics.c)
 *     UtcApi_RestoreWERLocalReportsSettings @ 0x1802E2620 (UtcApi_RestoreWERLocalReportsSettings.c)
 *     UtcApi_SendSyntheticTrigger @ 0x1802E26D0 (UtcApi_SendSyntheticTrigger.c)
 *     UtcApi_SendTraceLogging @ 0x1802E27D0 (UtcApi_SendTraceLogging.c)
 *     UtcApi_SnapCustomTrace @ 0x1802E2960 (UtcApi_SnapCustomTrace.c)
 *     UtcApi_StartCustomTrace @ 0x1802E2A20 (UtcApi_StartCustomTrace.c)
 *     UtcApi_StopCustomTrace @ 0x1802E2AF0 (UtcApi_StopCustomTrace.c)
 *     UtcApi_UpdateTimerConfiguration @ 0x1802E2BA0 (UtcApi_UpdateTimerConfiguration.c)
 *     UtcEventTranscriptApi_CancelFetchOperations @ 0x1802E2C90 (UtcEventTranscriptApi_CancelFetchOperations.c)
 *     UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession @ 0x1802E2D50 (UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession.c)
 *     UtcEventTranscriptApi_CreateDiagnosticDataQueryApiSession @ 0x1802E2E10 (UtcEventTranscriptApi_CreateDiagnosticDataQueryApiSession.c)
 *     UtcEventTranscriptApi_FetchDiagnosticsStats @ 0x1802E2EE0 (UtcEventTranscriptApi_FetchDiagnosticsStats.c)
 *     UtcEventTranscriptApi_FetchEventPerBinaryDistribution @ 0x1802E2FD0 (UtcEventTranscriptApi_FetchEventPerBinaryDistribution.c)
 *     UtcEventTranscriptApi_FetchEventPerCategoryDistribution @ 0x1802E30E0 (UtcEventTranscriptApi_FetchEventPerCategoryDistribution.c)
 *     UtcEventTranscriptApi_FetchKnownProducerCategories @ 0x1802E31E0 (UtcEventTranscriptApi_FetchKnownProducerCategories.c)
 *     UtcEventTranscriptApi_FetchKnownProducers @ 0x1802E32D0 (UtcEventTranscriptApi_FetchKnownProducers.c)
 *     UtcEventTranscriptApi_FetchKnownTags @ 0x1802E33B0 (UtcEventTranscriptApi_FetchKnownTags.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordPayload @ 0x1802E34A0 (UtcEventTranscriptApi_FetchTranscriptRecordPayload.c)
 *     UtcEventTranscriptApi_FetchTranscriptRecordsPage @ 0x1802E3580 (UtcEventTranscriptApi_FetchTranscriptRecordsPage.c)
 *     UtcEventTranscriptApi_FetchTranscriptStats @ 0x1802E3690 (UtcEventTranscriptApi_FetchTranscriptStats.c)
 *     UtcEventTranscriptApi_GetDiagnosticDataAccessAllowed @ 0x1802E3790 (UtcEventTranscriptApi_GetDiagnosticDataAccessAllowed.c)
 *     UtcEventTranscriptApi_GetDiagnosticSessionAccessLevel @ 0x1802E3850 (UtcEventTranscriptApi_GetDiagnosticSessionAccessLevel.c)
 *     UtcEventTranscriptApi_GetTranscriptConfiguration @ 0x1802E3920 (UtcEventTranscriptApi_GetTranscriptConfiguration.c)
 *     UtcEventTranscriptApi_IsSampledIn @ 0x1802E39F0 (UtcEventTranscriptApi_IsSampledIn.c)
 *     UtcEventTranscriptApi_SetTranscriptConfiguration @ 0x1802E3B30 (UtcEventTranscriptApi_SetTranscriptConfiguration.c)
 *     UtcMetricsApi_DisableMetricGroup @ 0x1802E3C00 (UtcMetricsApi_DisableMetricGroup.c)
 *     UtcMetricsApi_EnableMetricGroup @ 0x1802E3CC0 (UtcMetricsApi_EnableMetricGroup.c)
 *     UtcMetricsApi_FlushMetrics @ 0x1802E3D90 (UtcMetricsApi_FlushMetrics.c)
 *     UtcMetricsApi_GetMetrics @ 0x1802E3E40 (UtcMetricsApi_GetMetrics.c)
 *     UtcTelemetryOptInApi_SetTelemetryOptIn @ 0x1802E3F30 (UtcTelemetryOptInApi_SetTelemetryOptIn.c)
 *     UtcTenantApi_ForceUpload @ 0x1802E3FF0 (UtcTenantApi_ForceUpload.c)
 *     UtcTenantApi_UnregisterTelemetryTenant @ 0x1802E40E0 (UtcTenantApi_UnregisterTelemetryTenant.c)
 *     UtcTenantApi_UpdateDailyUploadQuota @ 0x1802E41B0 (UtcTenantApi_UpdateDailyUploadQuota.c)
 *     UtcWerHelperApi_EnableWerLocalReports @ 0x1802E4280 (UtcWerHelperApi_EnableWerLocalReports.c)
 *     UtcWerHelperApi_ExtractReport @ 0x1802E4330 (UtcWerHelperApi_ExtractReport.c)
 *     UtcWerHelperApi_FetchReportCount @ 0x1802E4420 (UtcWerHelperApi_FetchReportCount.c)
 *     UtcWerHelperApi_FetchReportData @ 0x1802E4500 (UtcWerHelperApi_FetchReportData.c)
 *     UtcWerHelperApi_QueryWerLocalReportsEnabled @ 0x1802E45F0 (UtcWerHelperApi_QueryWerLocalReportsEnabled.c)
 *     UtcWerHelperApi_RestoreWerLocalReportsSettings @ 0x1802E46B0 (UtcWerHelperApi_RestoreWerLocalReportsSettings.c)
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032FD00 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x18003952C (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ??$?GUsteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@12@_JU?$ratio@$00$0DOI@@2@@chrono@std@@YA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@01@AEBV201@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@01@@Z @ 0x180039604 (--$-GUsteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@12@_JU-$ratio@$00$0DO.c)
 *     ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180039638 (--$try_lock_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@time.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@$0A@@?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@12@@Z @ 0x1800396D8 (--$-0_JU-$ratio@$00$0DOI@@std@@$0A@@-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@QEAA@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800ACFE4 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18017574C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$?0_JU?$ratio@$00$00@std@@$0A@@?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@QEAA@AEBV?$duration@_JU?$ratio@$00$00@std@@@12@@Z @ 0x180175970 (--$-0_JU-$ratio@$00$00@std@@$0A@@-$duration@_JU-$ratio@$00$0DOI@@std@@@chrono@std@@QEAA@AEBV-$du.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x180198920 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??A?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@QEAAAEAUThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEBK@Z @ 0x18021996C (--A-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$.c)
 *     ?GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18021CC04 (-GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?begin@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@2@XZ @ 0x18021FA34 (-begin@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutS.c)
 *     ?push_front@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x18021FF4C (-push_front@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTim.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor(
        __int64 a1,
        int a2,
        unsigned __int8 a3,
        const char *a4)
{
  const char *v4; // r14
  __int64 v7; // rbx
  signed __int64 v8; // rdi
  __int64 v9; // r13
  _Mtx_t v10; // r15
  __int64 v11; // rbx
  __int64 v12; // rax
  const char *v13; // r9
  char v14; // r13
  char v15; // al
  ULONGLONG v16; // rdi
  ULONGLONG v17; // rbx
  __int64 v18; // rbx
  ULONGLONG v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // ebx
  __int64 v22; // rax
  _OWORD *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  _OWORD *v26; // rax
  _OWORD *v27; // rcx
  int ServiceProcessId; // eax
  signed __int64 v30; // rdx
  unsigned int v31[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v32; // [rsp+30h] [rbp-D8h] BYREF
  ULONGLONG v33; // [rsp+38h] [rbp-D0h] BYREF
  ULONGLONG v34; // [rsp+40h] [rbp-C8h]
  ULONGLONG UnbiasedTime; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B8h]
  __int64 v37; // [rsp+58h] [rbp-B0h] BYREF
  _Mtx_t v38; // [rsp+60h] [rbp-A8h]
  __int64 v39; // [rsp+68h] [rbp-A0h]
  __int64 v40; // [rsp+70h] [rbp-98h] BYREF
  __int64 v41; // [rsp+78h] [rbp-90h] BYREF
  __int128 v42; // [rsp+88h] [rbp-80h] BYREF
  char v43[8]; // [rsp+98h] [rbp-70h] BYREF
  char v44[8]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v45[1232]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v46; // [rsp+578h] [rbp+470h]
  __int64 v47; // [rsp+580h] [rbp+478h]
  __int64 v48; // [rsp+588h] [rbp+480h]
  __int64 v49; // [rsp+590h] [rbp+488h]
  _QWORD v50[10]; // [rsp+598h] [rbp+490h]
  wil::details::in1diag3 *retaddr; // [rsp+620h] [rbp+518h]

  v4 = a4;
  LODWORD(v36) = a2;
  *(_QWORD *)a1 = 0LL;
  *(_WORD *)(a1 + 8) = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750F0, 0LL, 0LL) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750F0, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x77,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        a4);
    v7 = xmmword_1804750F0;
    v34 = xmmword_1804750F0;
    v50[0] = &LocaleName;
    v50[1] = 0LL;
    v50[2] = &LocaleName;
    v50[3] = 0LL;
    v50[4] = L"UserManager";
    v50[5] = 11LL;
    v50[6] = L"netprofm";
    v50[7] = 8LL;
    v50[8] = L"nsi";
    v50[9] = 3LL;
    v31[0] = 0;
    if ( a3 == 1 )
    {
      if ( *(_BYTE *)(xmmword_1804750F0 + 137) )
        v31[0] = 4;
    }
    else if ( a3 )
    {
      if ( *(_BYTE *)(xmmword_1804750F0 + 136) )
      {
        v42 = *(_OWORD *)&v50[2 * a3];
        ServiceProcessId = Microsoft::Diagnostics::Utils::Os::GetServiceProcessId(&v42, v31);
        if ( ServiceProcessId < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1A0,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
            (const char *)(unsigned int)ServiceProcessId,
            v31[0]);
      }
    }
    v38 = (_Mtx_t)(v7 + 368);
    LOBYTE(v39) = 0;
    if ( *(_BYTE *)(v7 + 513) )
    {
      Sleep(0x57E40u);
      wil::details::in1diag3::FailFast_Win32(
        retaddr,
        (void *)0xC5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcWatchdog.h",
        (const char *)0x5B4,
        v31[0]);
    }
    UnbiasedTime = 60LL;
    v8 = *(_QWORD *)std::chrono::duration<__int64,std::ratio<1,1000>>::duration<__int64,std::ratio<1,1000>>(
                      v43,
                      &UnbiasedTime);
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    *(_QWORD *)&v42 = UnbiasedTime / 0x2710;
    v33 = v8;
    v9 = v8;
    v10 = v38;
    while ( 1 )
    {
      if ( !v10 )
        std::_Throw_system_error(1LL);
      if ( (_BYTE)v39 )
        std::_Throw_system_error(36LL);
      std::chrono::steady_clock::now(&v40);
      v11 = v40;
      v32 = v40;
      if ( v9 > 0 )
      {
        v32 = 0x7FFFFFFFFFFFFFFFLL;
        if ( v11 >= *(_QWORD *)std::chrono::operator-<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,__int64,std::ratio<1,1000>>(
                                 v44,
                                 &v32,
                                 &v33) )
        {
          v12 = v32;
        }
        else
        {
          std::chrono::duration<__int64,std::ratio<1,1000000000>>::duration<__int64,std::ratio<1,1000000000>>(
            &v41,
            &v33);
          v12 = v11 + v41;
        }
        v32 = v12;
      }
      v14 = std::timed_mutex::try_lock_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>(
              v10,
              &v32);
      LOBYTE(v39) = v14;
      if ( v14 )
      {
        v15 = 1;
        goto LABEL_16;
      }
      v30 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 - v42;
      if ( v8 < v30 )
        break;
      v9 = v8 - v30;
      v33 = v8 - v30;
    }
    v15 = 0;
LABEL_16:
    if ( !v15 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1A5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        v13);
    v16 = v34;
    v17 = v34 + 480;
    memset_0(v45, 0, sizeof(v45));
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::push_front(v17, v45);
    std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::begin(v17, &v37);
    v18 = v37;
    v33 = 0LL;
    QueryUnbiasedInterruptTime(&v33);
    v34 = v33 / 0x2710;
    *(_QWORD *)(v18 + 1256) = GetTickCount64();
    v19 = v34;
    *(_QWORD *)(v18 + 1264) = v34;
    if ( (_DWORD)v36 )
      v20 = v19 + (unsigned int)v36;
    else
      v20 = -1LL;
    *(_QWORD *)(v18 + 1272) = v20;
    *(_DWORD *)(v18 + 1248) = GetCurrentThreadId();
    v21 = v31[0];
    if ( v31[0] )
      *(_DWORD *)std::map<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState>::operator[](
                   v16 + 496,
                   v37 + 1248) = v21;
    if ( v14 )
    {
      std::_Mutex_base::lock(v10);
      *((_DWORD *)v10 + 26) = 0;
      _Mtx_unlock(v10);
      _Cnd_signal((_Mtx_t)((char *)v10 + 32));
    }
    v22 = v37;
    *(_QWORD *)a1 = v37;
    v23 = v45;
    v24 = 9LL;
    v25 = 9LL;
    do
    {
      *v23 = *(_OWORD *)v4;
      v23[1] = *((_OWORD *)v4 + 1);
      v23[2] = *((_OWORD *)v4 + 2);
      v23[3] = *((_OWORD *)v4 + 3);
      v23[4] = *((_OWORD *)v4 + 4);
      v23[5] = *((_OWORD *)v4 + 5);
      v23[6] = *((_OWORD *)v4 + 6);
      v23 += 8;
      *(v23 - 1) = *((_OWORD *)v4 + 7);
      v4 += 128;
      --v25;
    }
    while ( v25 );
    *v23 = *(_OWORD *)v4;
    v23[1] = *((_OWORD *)v4 + 1);
    v23[2] = *((_OWORD *)v4 + 2);
    v23[3] = *((_OWORD *)v4 + 3);
    v23[4] = *((_OWORD *)v4 + 4);
    v26 = (_OWORD *)(v22 + 16);
    v27 = v45;
    do
    {
      *v26 = *v27;
      v26[1] = v27[1];
      v26[2] = v27[2];
      v26[3] = v27[3];
      v26[4] = v27[4];
      v26[5] = v27[5];
      v26[6] = v27[6];
      v26 += 8;
      *(v26 - 1) = v27[7];
      v27 += 8;
      --v24;
    }
    while ( v24 );
    *v26 = *v27;
    v26[1] = v27[1];
    v26[2] = v27[2];
    v26[3] = v27[3];
    v26[4] = v27[4];
    *(_BYTE *)(a1 + 9) = a3;
    *(_BYTE *)(a1 + 8) = 1;
  }
  return a1;
}
