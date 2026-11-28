/*
 * XREFs of ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180020AB4 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800213F0 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 * Callees:
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180016D38 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@@Z @ 0x1800225E8 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_str.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180022670 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x180023418 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x180023448 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x180023724 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x18002450C (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800293C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003B39C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x18004E938 (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?ReadyToFireSyntheticEvents@LifetimeManager@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x180055714 (-ReadyToFireSyntheticEvents@LifetimeManager@Diagnostics@Microsoft@@QEAA_NPEA_N@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180057FE0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800600D8 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18006CA1C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800815BC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083380 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180087870 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z @ 0x1800885B4 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@PEAX@1@@Z @ 0x1800AAD04 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1800AAD04.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ @ 0x1800B210C (-GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B96C4 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800BB8A0 (-GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x1800C80F0 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800E0954 (-ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x1801040E8 (-RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AVForwarderM.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x1801106D8 (-SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@.c)
 *     ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801120AC (-FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180121FA0 (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801302EC (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18014531C (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x18014E29C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x18015432C (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_2_::_lambda_1_::operator() @ 0x18015D7A8 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_2_--_lambda_1_--operator().c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180178FE8 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_180178FE8.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180183AB4 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A403C (-ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A6254 (-OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ForceRegionRefresh@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A74A8 (-ForceRegionRefresh@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@@Z @ 0x1801ABB6C (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwar.c)
 *     wil::wnf_publish__Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_2_::SettingsStateUpdatedWnfState_ @ 0x1801C46A8 (wil--wnf_publish__Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_2_--SettingsStateUpdat.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?GetDTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVDTraceManager@23@XZ @ 0x1801D5544 (-GetDTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVDTraceManager@23@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?OnBeginScenarioParsing@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E4F5C (-OnBeginScenarioParsing@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateRingId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801FC080 (-UpdateRingId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x180234594 (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1802468E4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?NotifyScenarioManagerRulesUpdated@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18031A7E0 (-NotifyScenarioManagerRulesUpdated@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=17
void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateRules(
        Microsoft::Diagnostics::ScenarioManager *this,
        bool a2,
        bool a3)
{
  struct Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  int v6; // eax
  ULONGLONG TickCount64; // r15
  __int128 *v8; // r14
  __int64 v9; // r8
  __int64 size_of; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rax
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  struct Microsoft::Diagnostics::SettingsManager *v17; // rax
  DWORD v18; // ebx
  int v19; // ecx
  int v20; // r8d
  int v21; // r9d
  __int64 v22; // rcx
  int Scenarios; // eax
  __int64 v24; // rbx
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // eax
  struct Microsoft::Diagnostics::ScenarioObjectCache *v28; // rbx
  unsigned int v29; // r9d
  __int64 v30; // rcx
  __int64 v31; // rcx
  int updated; // eax
  int v33; // eax
  _DWORD *v34; // rdi
  __int64 ProducerId; // rax
  __int64 v36; // rdx
  std::_Ref_count_base *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // r8
  struct Microsoft::Diagnostics::RemoteAggregatorManager *RemoteAggregatorManager; // rax
  _QWORD *active; // rdi
  _QWORD *v43; // rbx
  _QWORD *v44; // rcx
  __int64 v45; // rcx
  char *v46; // rdi
  _QWORD *v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // rcx
  Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  Microsoft::Diagnostics::DTraceManager *DTraceManager; // rax
  Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  struct Microsoft::Diagnostics::AsimovEventSerializer *v53; // rax
  struct Microsoft::Diagnostics::AsimovEventSerializer *v54; // rax
  char v55; // al
  __int64 v56; // rcx
  __int64 v57; // rcx
  Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  __int64 v59; // rdi
  __int64 i; // rbx
  void *appended; // rax
  int v62; // r8d
  int v63; // r9d
  __int64 *v64; // rax
  Microsoft::Diagnostics::UtcWatchdog *UtcWatchdog; // rax
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  int v67; // eax
  struct Microsoft::Diagnostics::SettingsManager *v68; // rax
  const char *v69; // r9
  std::_Ref_count_base *v70; // rbx
  std::_Ref_count_base *v71; // rcx
  const char *v72; // r9
  const char *v73; // r9
  int dwOptions; // [rsp+20h] [rbp-E0h]
  int dwOptionsa; // [rsp+20h] [rbp-E0h]
  int dwOptionsb; // [rsp+20h] [rbp-E0h]
  int dwOptionsc; // [rsp+20h] [rbp-E0h]
  size_t Size; // [rsp+30h] [rbp-D0h]
  bool v79; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v80[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v81; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v82; // [rsp+58h] [rbp-A8h]
  DWORD dwMilliseconds[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v84; // [rsp+70h] [rbp-90h] BYREF
  __int64 v85; // [rsp+78h] [rbp-88h]
  int v86[4]; // [rsp+80h] [rbp-80h] BYREF
  _Mtx_t v87[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v88[2]; // [rsp+A0h] [rbp-60h] BYREF
  char v89; // [rsp+B1h] [rbp-4Fh]
  int v90[2]; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 CurrentThreadCycleTime; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v92; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v93; // [rsp+F0h] [rbp-10h]
  _QWORD v94[3]; // [rsp+F8h] [rbp-8h] BYREF
  char v95; // [rsp+110h] [rbp+10h]
  __int64 v96[3]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v97; // [rsp+138h] [rbp+38h]
  _QWORD v98[2]; // [rsp+150h] [rbp+50h] BYREF
  int v99[2]; // [rsp+160h] [rbp+60h] BYREF
  int v100[20]; // [rsp+170h] [rbp+70h] BYREF
  char v101[480]; // [rsp+1C0h] [rbp+C0h] BYREF
  _Mtx_t v102; // [rsp+3A0h] [rbp+2A0h]
  std::_Ref_count_base *v103; // [rsp+3A8h] [rbp+2A8h]
  _BYTE v104[80]; // [rsp+500h] [rbp+400h] BYREF
  __int64 v105; // [rsp+550h] [rbp+450h]
  char v106[80]; // [rsp+578h] [rbp+478h] BYREF
  int v107[4]; // [rsp+5C8h] [rbp+4C8h] BYREF
  int v108; // [rsp+5E0h] [rbp+4E0h]
  wil::details::in1diag3 *retaddr; // [rsp+648h] [rbp+548h]

  v79 = a2;
  if ( !*((_BYTE *)this + 1312) )
  {
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v94[0] = &CurrentThreadCycleTime;
    v94[1] = &v79;
    v94[2] = this;
    v95 = 1;
    AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::AsimovSharedPartAState::ReloadCachedInformation((struct Microsoft::Diagnostics::AsimovEventSerializer *)((char *)AsimovEventSerializer + 8));
    *(_OWORD *)v87 = *(_OWORD *)&off_180390700;
    *(_OWORD *)v96 = *(_OWORD *)&off_1803904C0;
    v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v96, (int)v87, 1, 0);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v6,
        dwOptions);
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(3);
    TickCount64 = GetTickCount64();
    v92 = 0LL;
    v93 = 0LL;
    v8 = 0LL;
    v9 = (unsigned int)dword_1804793B8;
    if ( (unsigned int)dword_1804793B8 > 4
      && ((qword_1804793C8 & 0x200) != 0 && (qword_1804793D0 & 0x200) == qword_1804793D0
       || (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 8) != 0 && (qword_1804793D0 & 8) == qword_1804793D0) )
    {
      v8 = &v92;
    }
    LOBYTE(v9) = 1;
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v80, v9);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v87, (char *)this + 144);
    v84 = 0LL;
    v85 = 0LL;
    size_of = std::_Get_size_of_n<80>(1LL);
    v11 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *(_QWORD *)v11 = v11;
    *(_QWORD *)(v11 + 8) = v11;
    *(_QWORD *)(v11 + 16) = v11;
    *(_WORD *)(v11 + 24) = 257;
    v84 = v11;
    v88[0] = 0LL;
    v88[1] = 0LL;
    v12 = std::_Get_size_of_n<80>(1LL);
    v13 = std::_Allocate<16,std::_Default_allocate_traits>(v12);
    *(_QWORD *)v13 = v13;
    *(_QWORD *)(v13 + 8) = v13;
    *(_QWORD *)(v13 + 16) = v13;
    *(_WORD *)(v13 + 24) = 257;
    v88[0] = v13;
    ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::ScenarioObjectCache::OnBeginScenarioParsing(ScenarioObjectCache);
    ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *))(*(_QWORD *)ScenarioObjectStorage
                                                                                    + 128LL))(ScenarioObjectStorage);
    v89 = 1;
    Microsoft::Diagnostics::ScenarioManager::ClearRules(this, v79, a3);
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::SettingsManager::RefreshFromDisk(SettingsManager);
    *(_OWORD *)v96 = *(_OWORD *)&off_180390860;
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v96) )
    {
      dwMilliseconds[0] = 0;
      v17 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      *(_OWORD *)v96 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_updateRulesDelayMillisSettingName;
      if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting(v17, v96, dwMilliseconds) )
      {
        v18 = dwMilliseconds[0];
        if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 8LL) )
        {
          dwMilliseconds[0] = v18;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v19,
            (unsigned int)&unk_180414127,
            v20,
            v21,
            (__int64)dwMilliseconds);
        }
        Sleep(v18);
      }
    }
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 0x410000008LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v22,
        &unk_18041407C);
    Scenarios = Microsoft::Diagnostics::ScenarioManager::LoadScenarios(this);
    dwMilliseconds[0] = Scenarios;
    if ( Scenarios < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x1A4,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)Scenarios,
        dwOptions);
      v96[0] = (__int64)L"ScenarioManager_FailedToUpdateRules_0";
      v96[1] = std::_WChar_traits<wchar_t>::length(L"ScenarioManager_FailedToUpdateRules_0");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v99,
        (unsigned int)v96,
        0x1000000,
        0,
        0,
        0,
        0);
      v24 = std::_WChar_traits<wchar_t>::length(L"ErrorCode");
      v96[0] = (__int64)L"ErrorCode";
      v96[1] = v24;
      *(_OWORD *)v86 = *(_OWORD *)v107;
      LODWORD(Size) = 4;
      JsonBuilder::AddValue((int)v100, (int)v90, 0, (int)v86, (__int64)v96, 247, Size, dwMilliseconds);
      v96[0] = (__int64)L"ErrorCode";
      v96[1] = v24;
      LOBYTE(v25) = 0;
      LOBYTE(v26) = 2;
      *(_QWORD *)dwMilliseconds = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v26, 0LL, v25);
      if ( *(_QWORD *)dwMilliseconds && v108 )
      {
        *(_OWORD *)v86 = *(_OWORD *)v96;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (int)v99,
          (int)v90,
          (int)v107,
          (int)v86,
          dwMilliseconds);
      }
      v27 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v99);
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1AB,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v27,
          dwOptions);
      std::wstring::_Tidy_deallocate(v106);
      Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v104);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v99);
    }
    v28 = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v86, v28);
    *((_BYTE *)v28 + 160) = 0;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v86);
    v29 = dword_1804793B8;
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 268435464LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v30,
        &unk_1804140B1);
      v29 = dword_1804793B8;
    }
    if ( (v80[0] & 1) != 0 || (v80[0] & 8) != 0 )
    {
      updated = Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings(
                  (RTL_SRWLOCK *)this,
                  (__int64)this + 552,
                  (__int64)&v84);
      if ( updated < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B6,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)updated,
          dwOptions);
      v33 = Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings(
              (RTL_SRWLOCK *)this,
              (__int64)this + 584,
              (__int64)v88);
      if ( v33 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B7,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v33,
          dwOptions);
    }
    else if ( v29 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 520LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v31,
        &unk_1804140E5);
    }
    Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
      (Microsoft::Diagnostics::ETWTriggerDef *)v99,
      &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid,
      0,
      0,
      0LL,
      5);
    v34 = operator new(0xA0uLL);
    *(_QWORD *)dwMilliseconds = v34;
    *(_OWORD *)v34 = 0LL;
    v34[2] = 1;
    v34[3] = 1;
    *(_QWORD *)v34 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
    Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
      (Microsoft::Diagnostics::ETWForwarder *)(v34 + 4),
      (const struct Microsoft::Diagnostics::ETWTriggerDef *)v99,
      0);
    *(_QWORD *)v86 = v34 + 4;
    *(_QWORD *)&v86[2] = v34;
    ProducerId = Microsoft::Diagnostics::ETWTriggerDef::GetProducerId(v99, v96);
    v36 = *(_QWORD *)std::map<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Try_emplace<std::wstring,>(
                       &v84,
                       v90,
                       ProducerId);
    *(_QWORD *)(v36 + 64) = v34 + 4;
    v37 = *(std::_Ref_count_base **)(v36 + 72);
    *(_QWORD *)(v36 + 72) = v34;
    if ( v37 )
      std::_Ref_count_base::_Decref(v37);
    std::wstring::_Tidy_deallocate(v96);
    std::wstring::_Tidy_deallocate(v101);
    *(_QWORD *)v99 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
    std::wstring::_Tidy_deallocate(v100);
    v81 = 0LL;
    v82 = 0LL;
    v38 = std::_Get_size_of_n<80>(1LL);
    v39 = std::_Allocate<16,std::_Default_allocate_traits>(v38);
    *(_QWORD *)v39 = v39;
    *(_QWORD *)(v39 + 8) = v39;
    *(_QWORD *)(v39 + 16) = v39;
    *(_WORD *)(v39 + 24) = 257;
    v81 = (_QWORD *)v39;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488430, 0LL, 0LL) )
    {
      RemoteAggregatorManager = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      active = (_QWORD *)Microsoft::Diagnostics::RemoteAggregatorManager::RefreshAndCopyActiveForwarders(
                           RemoteAggregatorManager,
                           dwMilliseconds);
      if ( &v81 != active )
      {
        v43 = v81;
        std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>,void *>>>(
          &v81,
          &v81,
          v81[1]);
        v43[1] = v43;
        *v43 = v43;
        v43[2] = v43;
        v82 = 0LL;
        v44 = v81;
        v81 = (_QWORD *)*active;
        *active = v44;
        v45 = v82;
        v82 = active[1];
        active[1] = v45;
      }
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>,void *>>>(
        dwMilliseconds,
        dwMilliseconds,
        *(_QWORD *)(*(_QWORD *)dwMilliseconds + 8LL));
      std::_Deallocate<16>(*(_QWORD *)dwMilliseconds, 80LL);
    }
    v46 = (char *)this + 240;
    if ( (__int64 *)((char *)this + 240) != &v84 )
    {
      v47 = *(_QWORD **)v46;
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>,void *>>>(
        (char *)this + 240,
        (char *)this + 240,
        *(_QWORD *)(*(_QWORD *)v46 + 8LL));
      v47[1] = v47;
      *v47 = v47;
      v47[2] = v47;
      *((_QWORD *)this + 31) = 0LL;
      v48 = *(_QWORD *)v46;
      *(_QWORD *)v46 = v84;
      v84 = v48;
      v49 = *((_QWORD *)this + 31);
      *((_QWORD *)this + 31) = v85;
      v85 = v49;
    }
    LOBYTE(v40) = 1;
    Microsoft::Diagnostics::ScenarioManager::SwitchoverNewForwardersToActive(this, &v81, v40);
    Microsoft::Diagnostics::ScenarioManager::SwitchoverNewSevilleForwardersToActive(this, v88);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>,void *>>>(
      &v81,
      &v81,
      v81[1]);
    std::_Deallocate<16>(v81, 80LL);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>,void *>>>(
      v88,
      v88,
      *(_QWORD *)(v88[0] + 8LL));
    std::_Deallocate<16>(v88[0], 80LL);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>,void *>>>(
      &v84,
      &v84,
      *(_QWORD *)(v84 + 8));
    std::_Deallocate<16>(v84, 80LL);
    if ( LOBYTE(v87[1]) )
      _Mtx_unlock(v87[0]);
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 520LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_1804793B8,
        &unk_18041404B);
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(2);
    TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::TraceManager::OnEndScenarioParsing(TraceManager, v79);
    DTraceManager = Microsoft::Diagnostics::LifetimeManager::GetDTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::DTraceManager::OnEndScenarioParsing(DTraceManager);
    AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::AsimovUploadQueue::ForceRegionRefresh(AsimovUploadQueue);
    _InterlockedExchange64((volatile __int64 *)this + 67, TickCount64);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488380, 0LL, 0LL) )
    {
      v80[0] = 3;
      *(_OWORD *)v86 = *(_OWORD *)&off_180390CB8;
      *(_OWORD *)v87 = *(_OWORD *)&off_180390CA8;
      Microsoft::Diagnostics::Utils::Registry::GetDword(-2147483646LL, v87, v86, v80);
      v53 = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::AsimovSharedPartAState::UpdateRingId(
        (struct Microsoft::Diagnostics::AsimovEventSerializer *)((char *)v53 + 8),
        v80[0]);
      v54 = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::AsimovSharedPartAState::UpdateBuildId((struct Microsoft::Diagnostics::AsimovEventSerializer *)((char *)v54 + 8));
    }
    v55 = BYTE4(qword_180488482);
    BYTE4(qword_180488482) = 1;
    if ( !v55
      && Microsoft::Diagnostics::LifetimeManager::ReadyToFireSyntheticEvents(
           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
           0LL) )
    {
      Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents();
    }
    v98[0] = *((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
             + 1);
    v98[1] = GetTickCount64();
    wil::wnf_publish__Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_2_::SettingsStateUpdatedWnfState_(
      v56,
      v98);
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((char *)this + 24);
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((char *)this + 32);
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((char *)this + 56);
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((char *)this + 64);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883E0, 0LL, 0LL) )
    {
      AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents(AgentManager);
    }
    if ( v8 )
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v96);
      v59 = *((_QWORD *)&v92 + 1);
      for ( i = v92; i != v59; i += 32LL )
      {
        *(_OWORD *)v86 = *(_OWORD *)std::wstring::operator std::wstring_view(i, v90);
        appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(v96);
        Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\r\n");
      }
      if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 268435976LL) )
      {
        v64 = v96;
        if ( v97 > 7 )
          v64 = (__int64 *)v96[0];
        *(_QWORD *)v80 = v64;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
          (unsigned int)&dword_1804793B8,
          (unsigned int)&unk_180413FE0,
          v62,
          v63,
          (__int64)v80);
      }
      std::wstring::_Tidy_deallocate(v96);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488400, 0LL, 0LL) )
    {
      UtcWatchdog = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::UtcWatchdog::FirePokeEvent(UtcWatchdog);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883B0, 0LL, 0LL) )
    {
      UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::UsageAnalyzer::NotifyScenarioManagerRulesUpdated(UsageAnalyzer);
    }
    *(_OWORD *)v86 = *(_OWORD *)&off_180390700;
    *(_OWORD *)v87 = *(_OWORD *)&off_1803904C0;
    v67 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v57, v87, (__m128i *)v86);
    if ( v67 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x22C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v67,
        dwOptionsa);
    if ( (unsigned __int16)(qword_180488482 - 3) > 1u )
    {
      v68 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(v68, v87, &s_microsoftTelemetryGroupId);
      Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v99);
      v70 = v87[1];
      if ( v87[1] )
        _InterlockedAdd((volatile signed __int32 *)v87[1] + 2, 1u);
      v102 = v87[0];
      v71 = v103;
      v103 = v70;
      if ( v71 )
        std::_Ref_count_base::_Decref(v71);
      v105 = 0x800000000000LL;
      if ( (__int16)qword_180488482 == 1 )
      {
        LOBYTE(dwOptionsa) = 0;
        LOBYTE(v69) = 0;
        Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(xmmword_180488310, v90, v99, v69, dwOptionsa);
      }
      else
      {
        if ( (__int16)qword_180488482 != 2 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x8EE,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            v69);
        LOBYTE(dwOptionsa) = 0;
        LOBYTE(v69) = 0;
        Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(
          *((_QWORD *)&xmmword_1804883F0 + 1),
          v90,
          v99,
          v69,
          dwOptionsa);
      }
      *((_BYTE *)this + 1313) = *(double *)v90 + *((double *)this + 78) > 100.0;
      v105 = 0x400000000000LL;
      if ( (__int16)qword_180488482 == 1 )
      {
        LOBYTE(dwOptionsb) = 0;
        LOBYTE(v72) = 0;
        Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(xmmword_180488310, v90, v99, v72, dwOptionsb);
      }
      else
      {
        if ( (__int16)qword_180488482 != 2 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x8EE,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            v72);
        LOBYTE(dwOptionsb) = 0;
        LOBYTE(v72) = 0;
        Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(
          *((_QWORD *)&xmmword_1804883F0 + 1),
          v90,
          v99,
          v72,
          dwOptionsb);
      }
      *((_BYTE *)this + 1314) = *(double *)v90 + *((double *)this + 78) > 100.0;
      v105 = 0x200000000000LL;
      if ( (__int16)qword_180488482 == 1 )
      {
        LOBYTE(dwOptionsc) = 0;
        LOBYTE(v73) = 0;
        Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(xmmword_180488310, v90, v99, v73, dwOptionsc);
      }
      else
      {
        if ( (__int16)qword_180488482 != 2 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x8EE,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            v73);
        LOBYTE(dwOptionsc) = 0;
        LOBYTE(v73) = 0;
        Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(
          *((_QWORD *)&xmmword_1804883F0 + 1),
          v90,
          v99,
          v73,
          dwOptionsc);
      }
      *((_BYTE *)this + 1315) = *(double *)v90 + *((double *)this + 78) > 100.0;
      Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v104);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v99);
      if ( v70 )
        std::_Ref_count_base::_Decref(v70);
    }
    std::vector<std::wstring>::_Tidy(&v92);
    v95 = 0;
    Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_2_::_lambda_1_::operator()(v94);
  }
}
