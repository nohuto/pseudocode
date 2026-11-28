/*
 * XREFs of ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4
 * Callers:
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x1800173A4 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180020AB4 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800213F0 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180025E8C (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180043E44 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004E49C (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180072F44 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18007D35C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180082F3C (-ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV-$shared_ptr@VITri.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180087870 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180088C00 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800B1F80 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x1800B250C (-GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_tr.c)
 *     ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800B3120 (-StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800CC6D4 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x1800F24E8 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180111978 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180117D60 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18011891C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ?GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x18011C848 (-GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4KPEAW4EventStatus@23@PEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180181E58 (-SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801882F8 (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@K@Z @ 0x18019E084 (-CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VScen.c)
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18019FAF0 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801AB968 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801AC930 (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 *     ?GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z @ 0x1801AF724 (-GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z.c)
 *     ?DeterminePiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@CA?AVPiiScrubbingMode@23@XZ @ 0x1801E9EF4 (-DeterminePiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@CA-AVPiiScrubbingMode@23@XZ.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801ECFE0 (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801FBF84 (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180243138 (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180246990 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18025735C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180263948 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18026CF30 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_45_::_lambda_2__void_::_Do_call @ 0x18026F9C0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--Agent--OnMessageReceived_--_45_--_ea_18026F9C0.c)
 *     _Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2_::operator() @ 0x180271400 (_Microsoft--Diagnostics--EnterpriseData--Initialize_--_13_--_lambda_2_--operator().c)
 *     ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x180271900 (-NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x180281810 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV-$op.c)
 *     ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV?$optional@K@std@@@Z @ 0x180281D00 (-DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV-$optional@K@std@@@Z.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x180282170 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x180285088 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x180291B70 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z @ 0x1802924C0 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802E9A08 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1802F7510 (-StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18031A948 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18031AB90 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18013982C (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x180167808 (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration@@@details@wil@@QEAA_NXZ @ 0x180231D04 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration@@@d.c)
 *     McTemplateU0zqqd_EventWriteTransfer @ 0x180234070 (McTemplateU0zqqd_EventWriteTransfer.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18025C104 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 */

int *__fastcall Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(__int64 a1, int *a2, char a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r8
  signed __int8 v7; // al
  int v8; // eax
  _BYTE *TelemetryPermissionLevel; // rax
  _BYTE *v10; // r8
  int v11; // r9d
  int v12; // edx
  char v13; // r10
  int v14; // r9d
  int v15; // edx
  char v16; // r10
  unsigned int v17; // r9d
  int v18; // eax
  int v20[4]; // [rsp+30h] [rbp-30h] BYREF
  int v21[4]; // [rsp+40h] [rbp-20h] BYREF
  int v22[4]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v24; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v25; // [rsp+98h] [rbp+38h] BYREF
  char v26; // [rsp+A0h] [rbp+40h] BYREF
  int v27; // [rsp+A8h] [rbp+48h] BYREF

  v5 = *(_DWORD *)(a1 + 2264);
  v25 = v5;
  *a2 = v5;
  if ( a3 && !*(_BYTE *)(a1 + 2268) )
  {
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration>::GetImpl'::`2'::impl)
      || !*(_BYTE *)(a1 + 2282) )
    {
      *a2 = *(_DWORD *)Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOs(&v26);
    }
    *(_DWORD *)(a1 + 2264) = *a2;
    v7 = _InterlockedCompareExchange8(
           &`Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo'::`5'::s_firstTimeTracker,
           0,
           1);
    if ( *a2 != v5 || v7 == 1 )
    {
      LOBYTE(v6) = v7 == 1;
      Microsoft::Diagnostics::AuthorizationInfo::LogStateInfo(a2, v5, v6);
      if ( *a2 != v5 )
      {
        *(_OWORD *)v21 = *(_OWORD *)&off_1803A95F0;
        *(_OWORD *)v22 = *(_OWORD *)&off_1803A9610;
        v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v22, v21, *a2, 0);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x104,
            (int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
            (const char *)(unsigned int)v8);
        Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(&v25, &v26);
        TelemetryPermissionLevel = (_BYTE *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                              a2,
                                              &v24);
        if ( *TelemetryPermissionLevel != *v10 )
        {
          v20[0] = 0;
          v27 = 0;
          if ( (int)TelEvaluateActiveSettingAuthority(v20, &v27) < 0 )
          {
            if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
            {
              Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(a2, &v26);
              v14 = *(unsigned __int8 *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                          &v25,
                                          &v24);
              McTemplateU0zqqd_EventWriteTransfer(
                (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
                v15,
                (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * *(__int16 *)(a1 + 2274)],
                v14,
                v16,
                -1);
            }
          }
          else if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
          {
            Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(a2, &v26);
            v11 = *(unsigned __int8 *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(&v25, &v24);
            McTemplateU0zqqd_EventWriteTransfer(
              (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
              v12,
              (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * *(__int16 *)(a1 + 2274)],
              v11,
              v13,
              v27);
          }
        }
        v17 = *a2;
        if ( (*a2 & 0x8000) == 0 )
        {
          *(_OWORD *)v22 = *(_OWORD *)&off_1803A9600;
          *(_OWORD *)v21 = *(_OWORD *)&off_1803A9610;
          v18 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                  HKEY_LOCAL_MACHINE,
                  (__int64)v21,
                  v22,
                  (v17 >> 12) & 1,
                  0);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x11B,
              (int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
              (const char *)(unsigned int)v18);
        }
      }
    }
  }
  return a2;
}
