/*
 * XREFs of ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C
 * Callers:
 *     ?GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x18001A14C (-GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800468E8 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180063B4C (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180075A00 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180075DF0 (-StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x180076A78 (-GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_tr.c)
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x1800B8758 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180113ADC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x180114248 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801154A8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18013515C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x180137C80 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141D90 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@K@Z @ 0x18014F230 (-CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VScen.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180156A74 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z @ 0x18016153C (-GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180198BF0 (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1801ECC8C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F0A60 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x180206E7C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180219CCC (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180222AB0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_45_::_lambda_2__void_::_Do_call @ 0x180225430 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--Agent--OnMessageReceived_--_45_--_ea_180225430.c)
 *     _Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2_::operator() @ 0x180227054 (_Microsoft--Diagnostics--EnterpriseData--Initialize_--_13_--_lambda_2_--operator().c)
 *     ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x180227550 (-NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4KPEAW4EventStatus@23@PEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18022F9EC (-SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x18023C800 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV-$op.c)
 *     ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV?$optional@K@std@@@Z @ 0x18023CD20 (-DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV-$optional@K@std@@@Z.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x18023D190 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x18024019C (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x18024CB70 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z @ 0x18024D450 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180270C44 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802BAAB0 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BC6F4 (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802BD2F4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BDFD8 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1802D5CF0 (-StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?DeterminePiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@CA?AVPiiScrubbingMode@23@XZ @ 0x1802D79D8 (-DeterminePiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@CA-AVPiiScrubbingMode@23@XZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802FA074 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030E2CC (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180021B30 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180021B30.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x1800C8E24 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x1801211F4 (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration@@@details@wil@@QEAA_NXZ @ 0x1801CE63C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration@@@d.c)
 *     McTemplateU0zqqd_EventWriteTransfer @ 0x1801D3100 (McTemplateU0zqqd_EventWriteTransfer.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1802110E0 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 */

int *__fastcall Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(__int64 a1, int *a2, char a3)
{
  __int64 v5; // r8
  char *v6; // rcx
  int v7; // ecx
  int *v8; // rax
  signed __int8 v9; // al
  int v10; // eax
  _BYTE *TelemetryPermissionLevel; // rax
  _BYTE *v12; // r8
  int v13; // r9d
  int v14; // edx
  char v15; // r10
  int v16; // r9d
  int v17; // edx
  char v18; // r10
  unsigned int v19; // r9d
  int v20; // eax
  _BYTE v22[4]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v23; // [rsp+34h] [rbp-2Ch] BYREF
  char v24; // [rsp+38h] [rbp-28h] BYREF
  char v25; // [rsp+3Ch] [rbp-24h] BYREF
  int v26[4]; // [rsp+40h] [rbp-20h] BYREF
  int v27[4]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v29; // [rsp+90h] [rbp+30h] BYREF
  char v30; // [rsp+98h] [rbp+38h] BYREF
  int v31; // [rsp+A0h] [rbp+40h] BYREF
  char v32; // [rsp+A8h] [rbp+48h] BYREF

  v23 = *(_DWORD *)(a1 + 1448);
  *a2 = v23;
  if ( !a3 || *(_BYTE *)(a1 + 1452) )
    return a2;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcWinREIntegration>::GetImpl'::`2'::impl) )
  {
    if ( *(_BYTE *)(a1 + 1466) )
    {
      v7 = *a2;
      goto LABEL_9;
    }
    v6 = &v24;
  }
  else
  {
    v6 = &v25;
  }
  v8 = (int *)Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOs(v6);
  v7 = *v8;
  *a2 = *v8;
LABEL_9:
  *(_DWORD *)(a1 + 1448) = v7;
  v9 = _InterlockedCompareExchange8(
         &`Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo'::`5'::s_firstTimeTracker,
         0,
         1);
  if ( *a2 != v23 || v9 == 1 )
  {
    LOBYTE(v5) = v9 == 1;
    Microsoft::Diagnostics::AuthorizationInfo::LogStateInfo(a2, v23, v5);
    if ( *a2 != v23 )
    {
      *(_OWORD *)v26 = *(_OWORD *)&off_180398D90;
      *(_OWORD *)v27 = *(_OWORD *)&off_180398DB0;
      v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v27, v26, *a2, 0);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x104,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          (const char *)(unsigned int)v10);
      Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(&v23, &v29);
      TelemetryPermissionLevel = (_BYTE *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                            a2,
                                            &v30);
      if ( *TelemetryPermissionLevel != *v12 )
      {
        v29 = 0;
        v31 = 0;
        if ( (int)TelEvaluateActiveSettingAuthority(&v29, &v31) < 0 )
        {
          if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
          {
            Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(a2, &v32);
            v16 = *(unsigned __int8 *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(&v23, v22);
            McTemplateU0zqqd_EventWriteTransfer(
              (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
              v17,
              (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * *(__int16 *)(a1 + 1458)],
              v16,
              v18,
              -1);
          }
        }
        else if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
        {
          Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(a2, &v32);
          v13 = *(unsigned __int8 *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(&v23, v22);
          McTemplateU0zqqd_EventWriteTransfer(
            (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
            v14,
            (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * *(__int16 *)(a1 + 1458)],
            v13,
            v15,
            v31);
        }
      }
      v19 = *a2;
      if ( (*a2 & 0x8000) == 0 )
      {
        *(_OWORD *)v27 = *(_OWORD *)&off_180398DA0;
        *(_OWORD *)v26 = *(_OWORD *)&off_180398DB0;
        v20 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                HKEY_LOCAL_MACHINE,
                (__int128 *)v26,
                v27,
                (v19 >> 12) & 1,
                0);
        if ( v20 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x11B,
            (int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
            (const char *)(unsigned int)v20);
      }
    }
  }
  return a2;
}
