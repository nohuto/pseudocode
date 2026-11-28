/*
 * XREFs of ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10
 * Callers:
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2VSettingsPayloadType@23@@Z @ 0x180019280 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180023C14 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180025B64 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18003A720 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800404D4 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180078F74 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180078F74.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x18007966C (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     ?ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180082F3C (-ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV-$shared_ptr@VITri.c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x180091A8C (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$cha.c)
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180091ED0 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@ScriptFilter@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180095960 (-IsSatisfied@ScriptFilter@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$pair@VDat.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B7704 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180101570 (-ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_trait.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180111978 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEBUUploadEndpointDef@23@@Z @ 0x180130640 (-AddEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEBUUploadEndpointDef@23@@Z.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013DB3C (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180145058 (-GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x18015432C (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18018C1CC (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x1801A63FC (-ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801A9F80 (-Update@BuildStringMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801C2010 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801C2CF4 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults_::_2_::_lambda_1___ @ 0x1801F4EEC (wil--details--lambda_call__Microsoft--Diagnostics--ScenarioManager--WriteScenarioParseResults_--.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1802311F8 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180231378 (-StandaloneMain@@YAXXZ.c)
 *     ?StopAllRunnersMain@@YAXXZ @ 0x180231514 (-StopAllRunnersMain@@YAXXZ.c)
 *     ?UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023B328 (-UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReadComplianceFromMainOsHive@LifetimeManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18024B464 (-ReadComplianceFromMainOsHive@LifetimeManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x180271FA0 (-PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_.c)
 *     ?CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027BF08 (-CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18029F570 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1802B9DA4 (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     ?Create@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@VScenarioTelemetryEventType@23@@Z @ 0x1802CD5C4 (-Create@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIScenarioTelemetryE.c)
 *     ?StopAutoLoggerDiagTrackListener@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802E984C (-StopAutoLoggerDiagTrackListener@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x18032B52C (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18032B52C.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::MergeEtls_::_2_::_lambda_2_::operator() @ 0x180332BFC (_Microsoft--Diagnostics--GetFileActionDef--MergeEtls_--_2_--_lambda_2_--operator().c)
 *     _Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::catch$25 @ 0x180366CB0 (_Microsoft--Diagnostics--ETWConsumer--SendTriggerWhereApplicable_--_1_--catch$25.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent_::_1_::catch$9 @ 0x180368269 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistSyntheticEvent_--_1_--catch$9.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::RenderAggregateEvent_::_1_::catch$10 @ 0x1803699C3 (_Microsoft--Diagnostics--TriggerAggregator--RenderAggregateEvent_--_1_--catch$10.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::RenderAggregateEvent_::_1_::catch$11 @ 0x180369A44 (_Microsoft--Diagnostics--TriggerAggregator--RenderAggregateEvent_--_1_--catch$11.c)
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::catch$33 @ 0x18036AA90 (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--catch$33.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::catch$40 @ 0x18036AB4A (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--catch$40.c)
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::catch$57 @ 0x18036AC37 (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_1_--catch$57.c)
 *     _Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch$13 @ 0x18036AE1F (_Microsoft--Diagnostics--MetadataEngine--QueryMetadata_--_1_--catch$13.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$18 @ 0x18036B885 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--catch$18.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_1_::catch$77 @ 0x18036BAAB (_Microsoft--Diagnostics--SinglePropertyFilterDef--IsSatisfied_--_1_--catch$77.c)
 *     _Microsoft::Diagnostics::DualPropertyFilterDef::IsSatisfied_::_1_::catch$125 @ 0x18036E926 (_Microsoft--Diagnostics--DualPropertyFilterDef--IsSatisfied_--_1_--catch$125.c)
 *     _Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType_::_1_::catch$19 @ 0x18036E98F (_Microsoft--Diagnostics--Utils--ScriptFilter--ConvertToType_--_1_--catch$19.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$15 @ 0x1803709C6 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$15.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::catch$38 @ 0x18037104B (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--catch$38.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::catch$9 @ 0x180372CF8 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--catch$9.c)
 *     _Microsoft::Diagnostics::MetadataEngine::QueryMetadata_::_1_::catch$29 @ 0x180373F99 (_Microsoft--Diagnostics--MetadataEngine--QueryMetadata_--_1_--catch$29.c)
 *     _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_1_::catch$6 @ 0x180377FAD (_Microsoft--Diagnostics--MatchEngine--FireZeroTriggerScenarios_--_1_--catch$6.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker_::_1_::catch$16 @ 0x1803858E1 (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfiedWorker_--_1_--catch$16.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper_::_1_::catch$33 @ 0x180385AA4 (_Microsoft--Diagnostics--FilterFunction--CallServiceFunctionHelper_--_1_--catch$33.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::catch$8 @ 0x180387CDB (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--catch$8.c)
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z @ 0x18022972C (--$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110JW4FailureFlags@1@@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, void *a2, int a3, const char *a4)
{
  unsigned int v4; // ebx
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>((int)this, (int)a2, a3, 0, 0LL, retaddr, v6);
  return v4;
}
