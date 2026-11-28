/*
 * XREFs of ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801167B8
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180114DEC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x180115558 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18001D820 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180021B30 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180021B30.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003D400 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180043650 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18004391C (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x18006B324 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ?GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ @ 0x180075970 (-GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180076DF4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18007C360 (-GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180099D28 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x180099D68 (-RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AVForwarderM.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@@Z @ 0x18009A6F0 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_18009A6F0.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x1800AB000 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x1800ACF90 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B27EC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B2D3C (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B46AC (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800B8DF8 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800B9098 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800B9098.c)
 *     ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800CA5B8 (-ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3F8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA2A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F4250 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x180106E78 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x180107A0C (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010D7B4 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180116714 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180138D60 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180153390 (-FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801561A8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@@Z @ 0x18015762C (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_str.c)
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18015A2BC (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015BD14 (-ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetDTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVDTraceManager@23@XZ @ 0x1801757CC (-GetDTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVDTraceManager@23@XZ.c)
 *     wil::wnf_publish__Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_2_::SettingsStateUpdatedWnfState_ @ 0x18017757C (wil--wnf_publish__Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_2_--SettingsStateUpdat.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018F118 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnBeginScenarioParsing@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x180198A54 (-OnBeginScenarioParsing@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ForceRegionRefresh@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180199014 (-ForceRegionRefresh@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801998A8 (-SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?UpdateRingId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180199A74 (-UpdateRingId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DB210 (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x18020D198 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18022C688 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_18022C688.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180269EDC (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_2_::_lambda_1_::operator() @ 0x18026F6A0 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_2_--_lambda_1_--operator().c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180272824 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 *     ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x1802746A8 (-SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@.c)
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@@Z @ 0x180274840 (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwar.c)
 *     ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18027DEAC (-OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifyScenarioManagerRulesUpdated@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802FB388 (-NotifyScenarioManagerRulesUpdated@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=16
void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateRules(
        Microsoft::Diagnostics::ScenarioManager *this,
        bool a2,
        bool a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  int v9; // eax
  ULONGLONG TickCount64; // r14
  __int128 *v11; // rsi
  __int64 v12; // rcx
  unsigned int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  struct Microsoft::Diagnostics::SettingsManager *v29; // rax
  DWORD v30; // ebx
  int v31; // ecx
  int v32; // r8d
  int v33; // r9d
  __int64 v34; // rcx
  int Scenarios; // eax
  __int64 v36; // rdx
  __int64 v37; // r8
  const char *v38; // r9
  int v39; // eax
  struct Microsoft::Diagnostics::ScenarioObjectCache *v40; // rbx
  unsigned int v41; // r9d
  __int64 v42; // rcx
  __int64 v43; // rcx
  int updated; // eax
  int v45; // eax
  __int64 ProducerId; // rax
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  const char *v50; // r9
  struct Microsoft::Diagnostics::RemoteAggregatorManager *RemoteAggregatorManager; // rax
  Microsoft::Diagnostics::ForwarderMap *v52; // rbx
  char *v53; // rdx
  __int64 v54; // rdx
  char **v55; // rbx
  char *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // r8
  const char *v61; // r9
  Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  Microsoft::Diagnostics::DTraceManager *DTraceManager; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  const char *v66; // r9
  Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  __int64 v68; // rdx
  __int64 v69; // r8
  const char *v70; // r9
  struct Microsoft::Diagnostics::AsimovEventSerializer *v71; // rax
  __int64 v72; // rdx
  __int64 v73; // r8
  const char *v74; // r9
  struct Microsoft::Diagnostics::AsimovEventSerializer *v75; // rax
  __int64 v76; // rdx
  __int64 v77; // r8
  const char *v78; // r9
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  const char *v83; // r9
  Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  __int64 v85; // rdx
  __int64 v86; // r8
  const char *v87; // r9
  __int64 v88; // rsi
  __int64 i; // rbx
  __int64 v90; // r8
  const char *v91; // r9
  __int16 *appended; // rax
  __int64 v93; // r8
  const char *v94; // r9
  __int64 v95; // r8
  __int64 v96; // r9
  Microsoft::Diagnostics::UtcWatchdog *UtcWatchdog; // rax
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  int v99; // eax
  __int64 v100; // rdx
  __int64 v101; // r8
  const char *v102; // r9
  struct Microsoft::Diagnostics::SettingsManager *v103; // rax
  const char *v104; // r9
  const char *v105; // r9
  const char *v106; // r9
  bool v107; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwMilliseconds; // [rsp+48h] [rbp-B8h] BYREF
  int v109; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v110; // [rsp+50h] [rbp-B0h] BYREF
  char *v111; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v112; // [rsp+60h] [rbp-A0h]
  char *v113; // [rsp+70h] [rbp-90h] BYREF
  __int64 v114; // [rsp+78h] [rbp-88h]
  char v115; // [rsp+81h] [rbp-7Fh]
  int v116; // [rsp+88h] [rbp-78h] BYREF
  int v117; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v118; // [rsp+90h] [rbp-70h] BYREF
  std::_Ref_count_base *v119; // [rsp+98h] [rbp-68h]
  char *v120[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v121; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+B8h] [rbp-48h] BYREF
  int v123[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v124; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v125; // [rsp+D8h] [rbp-28h]
  __int128 v126; // [rsp+E0h] [rbp-20h]
  __m128i v127; // [rsp+F0h] [rbp-10h]
  char *v128[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v129[3]; // [rsp+110h] [rbp+10h] BYREF
  char v130; // [rsp+128h] [rbp+28h]
  int v131[4]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v132; // [rsp+140h] [rbp+40h] BYREF
  __int128 v133; // [rsp+150h] [rbp+50h] BYREF
  __int128 v134; // [rsp+160h] [rbp+60h] BYREF
  __m128i v135; // [rsp+170h] [rbp+70h] BYREF
  __int128 v136; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v137[16]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v138[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v139; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v140; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v141; // [rsp+1D0h] [rbp+D0h] BYREF
  double v142[4]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v143; // [rsp+200h] [rbp+100h] BYREF
  int v144[4]; // [rsp+210h] [rbp+110h] BYREF
  double v145[4]; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v146[2]; // [rsp+250h] [rbp+150h] BYREF
  double v147[4]; // [rsp+260h] [rbp+160h] BYREF
  __int16 Src[24]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v149[144]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v150[576]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v151[54]; // [rsp+580h] [rbp+480h] BYREF
  __int64 v152; // [rsp+730h] [rbp+630h]
  _OWORD v153[3]; // [rsp+7A8h] [rbp+6A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+828h] [rbp+728h]

  v107 = a2;
  if ( !*((_BYTE *)this + 1120) )
  {
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v129[0] = &CurrentThreadCycleTime;
    v129[1] = &v107;
    v129[2] = this;
    v130 = 1;
    AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v5,
                              v6,
                              v7);
    Microsoft::Diagnostics::AsimovSharedPartAState::ReloadCachedInformation((struct Microsoft::Diagnostics::AsimovEventSerializer *)((char *)AsimovEventSerializer + 8));
    *(_OWORD *)v144 = *(_OWORD *)&off_18039D4A0;
    *(_OWORD *)v131 = *(_OWORD *)&off_18039D4D0;
    v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v131, v144, 1, 0);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14F,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v9);
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
    TickCount64 = GetTickCount64();
    v124 = 0LL;
    v125 = 0LL;
    v11 = 0LL;
    if ( (unsigned int)dword_180466348 > 4
      && (tlgKeywordOn((__int64)&dword_180466348, 512LL) || v13 > 4 && tlgKeywordOn(v12, 8LL)) )
    {
      v11 = &v124;
    }
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v109, 1);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v138,
      (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144));
    Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::ForwarderMap *)&v111);
    Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::ForwarderMap *)v120);
    ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v14,
                            v15,
                            v16);
    Microsoft::Diagnostics::ScenarioObjectCache::OnBeginScenarioParsing(ScenarioObjectCache);
    ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v18,
                              v19,
                              v20);
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *))(*(_QWORD *)ScenarioObjectStorage
                                                                                    + 120LL))(ScenarioObjectStorage);
    v115 = 1;
    Microsoft::Diagnostics::ScenarioManager::ClearRules((RTL_SRWLOCK *)this, v107, a3);
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v22,
                        v23,
                        v24);
    Microsoft::Diagnostics::SettingsManager::RefreshFromDisk(SettingsManager);
    v132 = *(_OWORD *)&off_18039D480;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v132) )
    {
      dwMilliseconds = 0;
      v29 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v26,
              v27,
              v28);
      v133 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_updateRulesDelayMillisSettingName;
      if ( Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v29, &v133, (__int64)&dwMilliseconds) )
      {
        v30 = dwMilliseconds;
        if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 8LL) )
        {
          v116 = v30;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v31,
            (unsigned int)&unk_180403DE3,
            v32,
            v33,
            (__int64)&v116);
        }
        Sleep(v30);
      }
    }
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 0x410000008LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v34,
        byte_180403E20);
    Scenarios = Microsoft::Diagnostics::ScenarioManager::LoadScenarios(this);
    v117 = Scenarios;
    if ( Scenarios < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x1A4,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)Scenarios);
      *(_QWORD *)&v126 = L"ScenarioManager_FailedToUpdateRules_0";
      *((_QWORD *)&v126 + 1) = 37LL;
      v134 = v126;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v150,
        &v134,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v127.m128i_i64[0] = (__int64)L"ErrorCode";
      v127.m128i_i64[1] = 9LL;
      v135 = v127;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v150, v153, &v135, (char *)&v117);
      v136 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
        &v121,
        (unsigned __int64)&v136);
      v39 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v150);
      if ( v39 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1AB,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v39);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v150);
    }
    v40 = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v36,
            v37,
            v38);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v137, v40);
    *((_BYTE *)v40 + 112) = 0;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v137);
    v41 = dword_180466348;
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 268435464LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v42,
        byte_180403E55);
      v41 = dword_180466348;
    }
    if ( (v109 & 1) != 0 || (v109 & 8) != 0 )
    {
      updated = Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings(this, (char *)this + 456, &v111);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B6,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)updated);
      v45 = Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings(this, (char *)this + 488, v120);
      if ( v45 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B7,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v45);
    }
    else if ( v41 > 4 && tlgKeywordOn((__int64)&dword_180466348, 520LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v43,
        byte_180403E89);
    }
    Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
      (Microsoft::Diagnostics::ETWTriggerDef *)v149,
      &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid,
      0,
      0,
      0LL,
      5);
    std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWTriggerDef &>(&v118, v149);
    ProducerId = Microsoft::Diagnostics::ETWTriggerDef::GetProducerId((__int64)v149, (__int64)v147);
    v47 = std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Try_emplace<std::wstring,>(
            &v111,
            v145,
            ProducerId);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      (_QWORD *)(*(_QWORD *)v47 + 64LL),
      &v118);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v147);
    if ( v119 )
      std::_Ref_count_base::_Decref(v119);
    Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v149);
    Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::ForwarderMap *)&v113);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475120, 0LL, 0LL) )
    {
      RemoteAggregatorManager = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  v48,
                                  v49,
                                  v50);
      v52 = Microsoft::Diagnostics::RemoteAggregatorManager::RefreshAndCopyActiveForwarders(
              (__int64)RemoteAggregatorManager,
              (Microsoft::Diagnostics::ForwarderMap *)v128);
      if ( &v113 != (char **)v52 )
      {
        std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear(&v113);
        v53 = v113;
        v113 = *(char **)v52;
        *(_QWORD *)v52 = v53;
        v54 = v114;
        v114 = *((_QWORD *)v52 + 1);
        *((_QWORD *)v52 + 1) = v54;
      }
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
        v128,
        (__int64)v128);
    }
    v55 = (char **)((char *)this + 192);
    if ( (char **)((char *)this + 192) != &v111 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)this + 24);
      v56 = *v55;
      *v55 = v111;
      v111 = v56;
      v57 = *((_QWORD *)this + 25);
      *((_QWORD *)this + 25) = v112;
      v112 = v57;
    }
    LOBYTE(v49) = 1;
    Microsoft::Diagnostics::ScenarioManager::SwitchoverNewForwardersToActive(this, &v113, v49);
    Microsoft::Diagnostics::ScenarioManager::SwitchoverNewSevilleForwardersToActive(this, v120);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      &v113,
      (__int64)&v113);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      v120,
      (__int64)v120);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      &v111,
      (__int64)&v111);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v138);
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 520LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v58,
        byte_180403DB2);
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(2);
    TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v59,
                     v60,
                     v61);
    Microsoft::Diagnostics::TraceManager::OnEndScenarioParsing(TraceManager, v107);
    DTraceManager = Microsoft::Diagnostics::LifetimeManager::GetDTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::DTraceManager::OnEndScenarioParsing(DTraceManager);
    AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v64,
                          v65,
                          v66);
    Microsoft::Diagnostics::AsimovUploadQueue::ForceRegionRefresh(AsimovUploadQueue);
    _InterlockedExchange64((volatile __int64 *)this + 55, TickCount64);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475070, 0LL, 0LL) )
    {
      v110 = 3;
      v139 = *(_OWORD *)&off_18039D460;
      v140 = *(_OWORD *)&off_18039D470;
      Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v140, &v139, &v110);
      v71 = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v68,
              v69,
              v70);
      Microsoft::Diagnostics::AsimovSharedPartAState::UpdateRingId(
        (struct Microsoft::Diagnostics::AsimovEventSerializer *)((char *)v71 + 8),
        v110);
      v75 = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v72,
              v73,
              v74);
      Microsoft::Diagnostics::AsimovSharedPartAState::UpdateBuildId((struct Microsoft::Diagnostics::AsimovEventSerializer *)((char *)v75 + 8));
    }
    Microsoft::Diagnostics::LifetimeManager::SetAreInitialSettingsReady(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      1);
    v146[0] = *((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v76,
                            v77,
                            v78)
              + 1);
    v146[1] = GetTickCount64();
    wil::wnf_publish__Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_2_::SettingsStateUpdatedWnfState_(
      v79,
      v146);
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 3);
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 4);
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 7);
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 8);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750D0, 0LL, 0LL) )
    {
      AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v80,
                       v82,
                       v83);
      Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents(AgentManager, v85, v86, v87);
    }
    if ( v11 )
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v88 = *((_QWORD *)&v124 + 1);
      for ( i = v124; i != v88; i += 32LL )
      {
        v143 = *(_OWORD *)std::wstring::operator std::wstring_view(i);
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v143, v90, v91);
        Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\r\n", v93, v94);
      }
      if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 268435976LL) )
      {
        *(_QWORD *)v123 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)Src);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
          (__int64)&dword_180466348,
          byte_180403D47,
          v95,
          v96,
          (const WCHAR **)v123);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750F0, 0LL, 0LL) )
    {
      UtcWatchdog = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v80,
                      v82,
                      v83);
      Microsoft::Diagnostics::UtcWatchdog::FirePokeEvent(UtcWatchdog);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750A0, 0LL, 0LL) )
    {
      UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v80,
                        v82,
                        v83);
      Microsoft::Diagnostics::UsageAnalyzer::NotifyScenarioManagerRulesUpdated(UsageAnalyzer);
    }
    v141 = *(_OWORD *)&off_18039D4A0;
    *(_OWORD *)v142 = *(_OWORD *)&off_18039D4D0;
    v99 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v81, v142, &v141);
    if ( v99 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x22C,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v99);
    if ( (unsigned __int16)(qword_180475172 - 3) > 1u )
    {
      v103 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
               v100,
               v101,
               v102);
      Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(v103, &v118, &s_microsoftTelemetryGroupId);
      Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v150);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=(v151, &v118);
      v152 = 0x800000000000LL;
      LOBYTE(v104) = 0;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v147,
        (__int64)v150,
        v104);
      *((_BYTE *)this + 1121) = v147[0] + *((double *)this + 66) > 100.0;
      v152 = 0x400000000000LL;
      LOBYTE(v105) = 0;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v145,
        (__int64)v150,
        v105);
      *((_BYTE *)this + 1122) = v145[0] + *((double *)this + 66) > 100.0;
      v152 = 0x200000000000LL;
      LOBYTE(v106) = 0;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v142,
        (__int64)v150,
        v106);
      *((_BYTE *)this + 1123) = v142[0] + *((double *)this + 66) > 100.0;
      Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v150);
      if ( v119 )
        std::_Ref_count_base::_Decref(v119);
    }
    std::vector<std::wstring>::_Tidy((char **)&v124);
    v130 = 0;
    Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_2_::_lambda_1_::operator()(v129);
  }
}
