/*
 * XREFs of ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801F4798
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801F1238 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001E19C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180022D44 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180022FE8 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18002C2F0 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F360 (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B46EC (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800F6334 (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x180115468 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180121828 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180125FE0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801341A0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801972F0 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$08@std@@V?$initializer_list@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@5@@Z @ 0x180198DE0 (--$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics.c)
 *     ?SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180199748 (-SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x1801D401C (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x1801D5618 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D6820 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x1801E8830 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 *     ??$make_unique@VAgentManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgentManager@Diagnostics@Microsoft@@U?$default_delete@VAgentManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E9484 (--$make_unique@VAgentManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAgentManager.c)
 *     ??$make_unique@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV45@$0A@@std@@YA?AV?$unique_ptr@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@U?$default_delete@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1801E9564 (--$make_unique@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_t.c)
 *     ??$make_unique@VAsimovEventSerializer@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U?$default_delete@VAsimovEventSerializer@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E9628 (--$make_unique@VAsimovEventSerializer@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VAsi.c)
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEBV?$basic_zstring_view@_W@wil@@AEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEBV?$basic_zstring_view@_W@wil@@AEBV?$bitset@$08@0@@Z @ 0x1801E977C (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEBV-$basic_zstring_view@_W@wil@@AEBV-.c)
 *     ??$make_unique@VKillSwitchManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VKillSwitchManager@Diagnostics@Microsoft@@U?$default_delete@VKillSwitchManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E97F0 (--$make_unique@VKillSwitchManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VKillSwi.c)
 *     ??$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U?$default_delete@VLatencyData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E9864 (--$make_unique@VLatencyData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VLatencyData@D.c)
 *     ??$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E9894 (--$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VPrivacy.c)
 *     ??$make_unique@VProxySourceMutable@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@std@@YA?AV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1801E98CC (--$make_unique@VProxySourceMutable@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$make_unique@VSettingsManager@Diagnostics@Microsoft@@AEAUSettingsManagerConfig@23@$0A@@std@@YA?AV?$unique_ptr@VSettingsManager@Diagnostics@Microsoft@@U?$default_delete@VSettingsManager@Diagnostics@Microsoft@@@std@@@0@AEAUSettingsManagerConfig@Diagnostics@Microsoft@@@Z @ 0x1801E9A34 (--$make_unique@VSettingsManager@Diagnostics@Microsoft@@AEAUSettingsManagerConfig@23@$0A@@std@@YA.c)
 *     ??$make_unique@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E9B68 (--$make_unique@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique.c)
 *     ??$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E9BA0 (--$make_unique@VSevilleEventlogManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSe.c)
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKAEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@V?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33AEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1801E9C04 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basic_string@_WU-.c)
 *     ??$make_unique@VSyntheticAggregationManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U?$default_delete@VSyntheticAggregationManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E9CEC (--$make_unique@VSyntheticAggregationManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_pt.c)
 *     ??$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSystemStateManager@Diagnostics@Microsoft@@U?$default_delete@VSystemStateManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1801E9D24 (--$make_unique@VSystemStateManager@Diagnostics@Microsoft@@V-$unique_ptr@VProxySourceMutable@Diag.c)
 *     ??$make_unique@VUtcWatchdog@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VUtcWatchdog@Diagnostics@Microsoft@@U?$default_delete@VUtcWatchdog@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E9DEC (--$make_unique@VUtcWatchdog@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VUtcWatchdog@D.c)
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$initializer_list@VStorageBufferType@Diagnostics@Microsoft@@@1@AEBV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@1@@Z @ 0x1801EA0B8 (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Diagnostic.c)
 *     ??1?$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U?$default_delete@VAsimovEventSerializer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EB280 (--1-$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U-$default_delete@VAsimovEventSeri.c)
 *     ??1?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EB380 (--1-$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U-$default_delete@VHeartbeatManager@Dia.c)
 *     ??1?$unique_ptr@VInProcConfiguration@LifetimeManager@Diagnostics@Microsoft@@U?$default_delete@VInProcConfiguration@LifetimeManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EB3A0 (--1-$unique_ptr@VInProcConfiguration@LifetimeManager@Diagnostics@Microsoft@@U-$default_delete@VI.c)
 *     ??1?$unique_ptr@VKillSwitchManager@Diagnostics@Microsoft@@U?$default_delete@VKillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EB3C4 (--1-$unique_ptr@VKillSwitchManager@Diagnostics@Microsoft@@U-$default_delete@VKillSwitchManager@D.c)
 *     ??1?$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U?$default_delete@VLatencyData@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EB3E4 (--1-$unique_ptr@VLatencyData@Diagnostics@Microsoft@@U-$default_delete@VLatencyData@Diagnostics@M.c)
 *     ??1?$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventlogManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EB4A4 (--1-$unique_ptr@VSevilleEventlogManager@Diagnostics@Microsoft@@U-$default_delete@VSevilleEventlo.c)
 *     ??1?$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U?$default_delete@VSyntheticAggregationManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EB4C8 (--1-$unique_ptr@VSyntheticAggregationManager@Diagnostics@Microsoft@@U-$default_delete@VSynthetic.c)
 *     ?CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1801EDE74 (-CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin.c)
 *     ?GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x1801EFEB4 (-GetCriticalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x1801F05F4 (-GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x1801F0724 (-GetNormalEventBufferMaxEvents@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetUtcDefaultEventStoreSize@LifetimeManager@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801F0A00 (-GetUtcDefaultEventStoreSize@LifetimeManager@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?SetUTCInProcEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801F6A34 (-SetUTCInProcEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801F8864 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXW4TELLIB_TIMER_TYPE@@K@Z @ 0x1801FF50C (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXW4TELLIB_TIMER_TYPE@@K@Z.c)
 *     ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18021C850 (-StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeInProc(
        Microsoft::Diagnostics::LifetimeManager *this,
        const struct Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *a2)
{
  char *v4; // rdi
  const WCHAR *v5; // rax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  _QWORD *v13; // rax
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // edx
  _QWORD *v21; // rax
  __int64 *v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // edx
  __int64 *v27; // rax
  __int64 v28; // rcx
  const char *v29; // r9
  _QWORD *v30; // rdi
  __int64 v31; // r8
  __int64 *v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // r8
  const char *v35; // r9
  struct Microsoft::Diagnostics::HeartbeatManager *HeartbeatManager; // rax
  __int64 *v37; // rax
  __int64 v38; // rcx
  __int64 *v39; // rax
  __int64 v40; // rcx
  unsigned int v41; // edx
  __int64 (__fastcall ***v42)(_QWORD, __int64); // rcx
  void (__fastcall ***v43)(_QWORD, __int64); // rcx
  __int64 v44; // rax
  Microsoft::Diagnostics::AsimovEventSerializer **v45; // rax
  __int64 v46; // rcx
  unsigned int v47; // edx
  __int64 v48; // rdx
  __int64 v49; // r8
  const char *v50; // r9
  __int64 *v51; // rax
  __int64 v52; // rcx
  unsigned int v53; // edx
  __int64 *v54; // rax
  __int64 v55; // rcx
  __int64 *v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // r8
  const char *v60; // r9
  __int64 v61; // rdx
  __int64 v62; // r8
  const char *v63; // r9
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v65; // rdx
  __int64 v66; // r8
  const char *v67; // r9
  struct Microsoft::Diagnostics::SystemStateManager *v68; // rax
  __int64 v69; // rdx
  __int64 v70; // r8
  const char *v71; // r9
  struct Microsoft::Diagnostics::SystemStateManager *v72; // rax
  int v73; // [rsp+20h] [rbp-E0h]
  int v74; // [rsp+20h] [rbp-E0h]
  int v75; // [rsp+20h] [rbp-E0h]
  int v76; // [rsp+20h] [rbp-E0h]
  int v77; // [rsp+20h] [rbp-E0h]
  char v78; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v79[3]; // [rsp+51h] [rbp-AFh] BYREF
  __int16 v80; // [rsp+54h] [rbp-ACh] BYREF
  char v81; // [rsp+56h] [rbp-AAh]
  __int16 v82; // [rsp+57h] [rbp-A9h]
  HKEY v83; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int EventBufferMaxBytes; // [rsp+68h] [rbp-98h] BYREF
  void *v85[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v86; // [rsp+80h] [rbp-80h] BYREF
  char *v87; // [rsp+88h] [rbp-78h]
  void (__fastcall ***v88)(_QWORD, __int64); // [rsp+90h] [rbp-70h] BYREF
  void (__fastcall ***v89)(_QWORD, __int64); // [rsp+98h] [rbp-68h] BYREF
  void (__fastcall ***v90[2])(_QWORD, __int64); // [rsp+A0h] [rbp-60h] BYREF
  __int128 v91; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v92; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v93; // [rsp+D0h] [rbp-30h] BYREF
  __int64 (__fastcall ***v94)(_QWORD, __int64); // [rsp+D8h] [rbp-28h] BYREF
  void (__fastcall ***v95)(_QWORD, __int64); // [rsp+E0h] [rbp-20h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+E8h] [rbp-18h] BYREF
  void (__fastcall ***v97[2])(_QWORD, __int64); // [rsp+F0h] [rbp-10h] BYREF
  __int128 v98; // [rsp+100h] [rbp+0h]
  __int64 v99; // [rsp+110h] [rbp+10h]
  void *v100; // [rsp+118h] [rbp+18h] BYREF
  Microsoft::Diagnostics::SyntheticAggregationManager *v101; // [rsp+120h] [rbp+20h] BYREF
  void (__fastcall ***v102)(_QWORD, __int64); // [rsp+128h] [rbp+28h] BYREF
  void (__fastcall ***v103)(_QWORD, __int64); // [rsp+130h] [rbp+30h] BYREF
  void (__fastcall ***v104)(_QWORD, __int64); // [rsp+138h] [rbp+38h] BYREF
  __int128 v105; // [rsp+140h] [rbp+40h] BYREF
  __int128 v106; // [rsp+150h] [rbp+50h] BYREF
  __int128 v107; // [rsp+160h] [rbp+60h] BYREF
  __int128 v108; // [rsp+170h] [rbp+70h] BYREF
  void (__fastcall ***v109)(_QWORD, __int64); // [rsp+180h] [rbp+80h] BYREF
  Microsoft::Diagnostics::HeartbeatManager *v110; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v111[4]; // [rsp+190h] [rbp+90h] BYREF
  __int128 v112; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v113; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v114; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v115; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v116; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v117; // [rsp+200h] [rbp+100h] BYREF
  __int128 v118; // [rsp+210h] [rbp+110h] BYREF
  _SECURITY_ATTRIBUTES v119; // [rsp+220h] [rbp+120h] BYREF
  __int64 v120; // [rsp+238h] [rbp+138h] BYREF
  int v121; // [rsp+240h] [rbp+140h]
  int v122; // [rsp+244h] [rbp+144h]
  int v123; // [rsp+248h] [rbp+148h]
  char v124; // [rsp+24Ch] [rbp+14Ch] BYREF
  _BYTE v125[32]; // [rsp+250h] [rbp+150h] BYREF
  Microsoft::Diagnostics::LifetimeManager *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v4 = (char *)a2 + 32;
  v92 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)a2 + 32);
  v108 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)a2);
  Microsoft::Diagnostics::Utils::Os::SetUTCInProcEnvironmentVariables(&v108, &v92);
  *((_BYTE *)this + 1463) = 1;
  v83 = 0LL;
  v107 = *(_OWORD *)&off_180399B80;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, &v107, &v83, 0xF003Fu) < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1323LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)0x80070057LL,
      v73);
  v5 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v4);
  if ( GetFileAttributesW(v5) == -1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1329LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)0x80070057LL,
      v73);
  v93 = 0LL;
  v106 = *(_OWORD *)&off_180399A40;
  v105 = *(_OWORD *)&off_180399B80;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v105, &v106, &v93) >= 0 )
    _InterlockedExchange((volatile __int32 *)this, v93);
  v112 = *(_OWORD *)&off_1803999C0;
  v6 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v112, &v83, 0LL, 0xF003Fu, 0);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1339LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v6,
      v74);
  v113 = *(_OWORD *)&off_1803999D0;
  v7 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v113, &v83, 0LL, 0xF003Fu, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1340LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v7,
      v75);
  v114 = *(_OWORD *)&off_1803999B0;
  v8 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v114, &v83, 0LL, 0xF003Fu, 0);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1341LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v8,
      v76);
  v115 = *(_OWORD *)&off_180399A50;
  v9 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v115, &v83, 0LL, 0xF003Fu, 0);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1342LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v9,
      v77);
  v116 = *(_OWORD *)&off_180399A70;
  v10 = Microsoft::Diagnostics::Utils::Registry::CreateGuaranteedVolatileKey((__int64)retaddr, &v116, &v83);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1343LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v10,
      v77);
  v117 = *(_OWORD *)&off_180399950;
  Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(&SecurityDescriptor, &v117);
  *(_QWORD *)&v98 = 24LL;
  *((_QWORD *)&v98 + 1) = SecurityDescriptor;
  v99 = 0LL;
  *(_OWORD *)&v119.nLength = v98;
  *(_QWORD *)&v119.bInheritHandle = 0LL;
  v118 = *(_OWORD *)&off_180399970;
  v11 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v118, &v83, &v119, 0xF003Fu, 0);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x544,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v11);
  v111[0] = 1LL;
  v111[1] = &Microsoft::Diagnostics::PdcNetworkActivation::PdcActivatorCallback;
  v111[2] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    (char *)this + 1440,
    0LL);
  v12 = Pdcv2ActivationClientRegister(77LL, v111, (char *)this + 1440);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0x54C,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v12);
  v13 = operator new(8uLL);
  *v13 = 0LL;
  v85[0] = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 169, (__int64)v13);
  std::unique_ptr<Microsoft::Diagnostics::LifetimeManager::InProcConfiguration>::~unique_ptr<Microsoft::Diagnostics::LifetimeManager::InProcConfiguration>(v85);
  v82 = 0;
  v80 = 0;
  v81 = 1;
  v14 = std::make_unique<Microsoft::Diagnostics::SettingsManager,Microsoft::Diagnostics::SettingsManagerConfig &,0>(
          &v88,
          (struct Microsoft::Diagnostics::SettingsManagerConfig *)&v80);
  v15 = *v14;
  *v14 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 133, v15);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v88);
  Microsoft::Diagnostics::LifetimeManager::SetAreInitialSettingsReady(this, 1);
  v16 = std::make_unique<Microsoft::Diagnostics::SevilleEventlogManager,,0>(&v100);
  v17 = *v16;
  *v16 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 168, v17);
  std::unique_ptr<Microsoft::Diagnostics::SevilleEventlogManager>::~unique_ptr<Microsoft::Diagnostics::SevilleEventlogManager>(&v100);
  v18 = std::make_unique<Microsoft::Diagnostics::SyntheticAggregationManager,,0>(&v101);
  v19 = *v18;
  *v18 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 175, v19);
  std::unique_ptr<Microsoft::Diagnostics::SyntheticAggregationManager>::~unique_ptr<Microsoft::Diagnostics::SyntheticAggregationManager>(
    &v101,
    v20);
  v120 = 0x100000000LL;
  v121 = 3;
  v122 = 5;
  v123 = 7;
  v86 = &v120;
  v87 = &v124;
  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::EnumDetails::HeartBeatSectionFlags>(
    &EventBufferMaxBytes,
    (unsigned __int64)&v86);
  v21 = std::make_unique<Microsoft::Diagnostics::ProxySourceMutable,std::wstring const &,0>(&v103, (__int64)a2 + 80);
  v22 = std::make_unique<Microsoft::Diagnostics::SystemStateManager,std::unique_ptr<Microsoft::Diagnostics::ProxySourceMutable>,0>(
          &v102,
          v21);
  v23 = *v22;
  *v22 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 155, v23);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v102);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v103);
  v79[0] = 0;
  v24 = std::make_unique<Microsoft::Diagnostics::HeartbeatManager,bool,wil::basic_zstring_view<wchar_t> const &,std::bitset<9> const &,0>(
          &v110,
          v79,
          (__int128 *)&Microsoft::Diagnostics::SevilleTenant::k_heartBeatName,
          &EventBufferMaxBytes);
  v25 = *v24;
  *v24 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 151, v25);
  std::unique_ptr<Microsoft::Diagnostics::HeartbeatManager>::~unique_ptr<Microsoft::Diagnostics::HeartbeatManager>(
    &v110,
    v26);
  v27 = std::make_unique<Microsoft::Diagnostics::PrivacyKeyManager,,0>(&v109);
  v28 = *v27;
  *v27 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 143, v28);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v109);
  std::wstring::wstring((__int64)v125, &off_180399B60);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v125, 1, 0LL);
  if ( std::operator!=<wchar_t>((__int64)v125, (__int64)v4) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x56F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v29);
  Microsoft::Diagnostics::LifetimeManager::GetUtcDefaultEventStoreSize(retaddr);
  v30 = std::make_unique<Microsoft::Diagnostics::SevilleEventStoreUsageCallback,,0>(v97);
  v78 = 2;
  v86 = (__int64 *)&v78;
  v87 = v79;
  v32 = std::vector<Microsoft::Diagnostics::StorageBufferType>::vector<Microsoft::Diagnostics::StorageBufferType>(
          &v120,
          (__int64)&v86,
          v31);
  EventBufferMaxBytes = Microsoft::Diagnostics::AsimovEventBuffer::GetEventBufferMaxBytes();
  LODWORD(v88) = Microsoft::Diagnostics::AsimovEventBuffer::GetCriticalEventBufferMaxEvents();
  LODWORD(v85[0]) = Microsoft::Diagnostics::AsimovEventBuffer::GetNormalEventBufferMaxEvents();
  HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(this, v33, v34, v35);
  v37 = std::make_unique<Microsoft::Diagnostics::SqliteEventStore,Microsoft::Diagnostics::HeartBeat &,std::wstring &,unsigned long &,unsigned long,unsigned long,unsigned long,std::vector<Microsoft::Diagnostics::StorageBufferType> &,std::unique_ptr<Microsoft::Diagnostics::SevilleEventStoreUsageCallback>,0>(
          &v104,
          (__int64)HeartbeatManager,
          (__int64)v125,
          (__int64)a2 + 72,
          (__int64)v85,
          (__int64)&v88,
          (__int64)&EventBufferMaxBytes,
          (__int64)v32,
          v30);
  v38 = *v37;
  *v37 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 142, v38);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v104);
  std::vector<unsigned char>::_Tidy((__int64)&v120);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(v97);
  v39 = std::make_unique<Microsoft::Diagnostics::LatencyData,,0>(&v91);
  v40 = *v39;
  *v39 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 152, v40);
  std::unique_ptr<Microsoft::Diagnostics::LatencyData>::~unique_ptr<Microsoft::Diagnostics::LatencyData>(
    (Microsoft::Diagnostics::LatencyData **)&v91,
    v41);
  *(_QWORD *)&v92 = L"None";
  *((_QWORD *)&v92 + 1) = 4LL;
  v91 = *(_OWORD *)&off_180399630;
  Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::SevilleBandwidthMonitor>(
    (__int64)v90,
    &v91,
    (int)&v92,
    *((_DWORD *)a2 + 17),
    1u);
  std::make_unique<Microsoft::Diagnostics::AsimovEndpointConfigInProc,std::wstring const &,std::wstring const &,0>(
    &v89,
    (__int64)a2 + 112,
    (__int64)a2 + 144);
  *(_QWORD *)&v91 = operator new(0x270uLL);
  v42 = (__int64 (__fastcall ***)(_QWORD, __int64))v90[0];
  v90[0] = 0LL;
  v94 = v42;
  v43 = v89;
  v89 = 0LL;
  v95 = v43;
  v44 = Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue(v91, &v95, &v94, 0LL);
  *(_QWORD *)&v91 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 149, v44);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v91);
  v45 = std::make_unique<Microsoft::Diagnostics::AsimovEventSerializer,,0>((Microsoft::Diagnostics::AsimovEventSerializer **)&v105);
  v46 = (__int64)*v45;
  *v45 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 150, v46);
  std::unique_ptr<Microsoft::Diagnostics::AsimovEventSerializer>::~unique_ptr<Microsoft::Diagnostics::AsimovEventSerializer>(
    (Microsoft::Diagnostics::AsimovEventSerializer **)&v105,
    v47);
  Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v48,
    v49,
    v50);
  Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents();
  v51 = std::make_unique<Microsoft::Diagnostics::KillSwitchManager,,0>(&v106);
  v52 = *v51;
  *v51 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 167, v52);
  std::unique_ptr<Microsoft::Diagnostics::KillSwitchManager>::~unique_ptr<Microsoft::Diagnostics::KillSwitchManager>(
    (Microsoft::Diagnostics::KillSwitchManager **)&v106,
    v53);
  v54 = std::make_unique<Microsoft::Diagnostics::UtcWatchdog,,0>(&v107);
  v55 = *v54;
  *v54 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 166, v55);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v107);
  v56 = std::make_unique<Microsoft::Diagnostics::AgentManager,,0>(&v108);
  v57 = *v56;
  *v56 = 0LL;
  _InterlockedExchange64((volatile __int64 *)this + 162, v57);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v108);
  Microsoft::Diagnostics::AsimovUploadQueue::StartTimers(
    *((Microsoft::Diagnostics::AsimovUploadQueue **)this + 149),
    v58,
    v59,
    v60);
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v61,
                         v62,
                         v63);
  Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(SystemStateManager, 0LL, *((unsigned int *)a2 + 44));
  v68 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v65,
          v66,
          v67);
  Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(v68, 1LL, *((unsigned int *)a2 + 45));
  v72 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v69,
          v70,
          v71);
  Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(v72, 2LL, *((unsigned int *)a2 + 46));
  Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired(*((Microsoft::Diagnostics::HeartbeatManager **)this
                                                                  + 151));
  Microsoft::Diagnostics::UtcWatchdog::StartTimer(*((Microsoft::Diagnostics::UtcWatchdog **)this + 166));
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v89);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(v90);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v125);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(&SecurityDescriptor);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v83);
}
