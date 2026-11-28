/*
 * XREFs of ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34
 * Callers:
 *     ?UpdateActivePolicyCode@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180013870 (-UpdateActivePolicyCode@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180078F74 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180078F74.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x18007966C (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     _Microsoft::Diagnostics::IdleDetector::GetMostRecentUpgradeData_::_2_::_lambda_1_::operator() @ 0x18007AD08 (_Microsoft--Diagnostics--IdleDetector--GetMostRecentUpgradeData_--_2_--_lambda_1_--operator().c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1800841F4 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800C72A0 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D3254 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D32BC (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E52B0 (-FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_tra.c)
 *     ?IsSupportedOnCurrentDeviceClass@IActionDef@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180163B10 (-IsSupportedOnCurrentDeviceClass@IActionDef@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x180163F50 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017655C (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18018C1CC (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180190984 (-CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VSet.c)
 *     ?NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18019D220 (-NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18019FAF0 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801AA06C (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801E7884 (-GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F18E4 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F3C58 (--0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F525C (--0LatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801FA6BC (-UpdateRegistryValue@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180230F10 (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802372F4 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1802393F0 (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?SetContainerHostId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180239DF0 (-SetContainerHostId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateXboxGamingInfo@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023A380 (-UpdateXboxGamingInfo@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180243970 (-CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180247174 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18025EB60 (-UpdateRegistryValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18025EC30 (-UpdateRegistryValue@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180275C88 (-Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetUserRegionCountryCode@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18027C97C (-GetUserRegionCountryCode@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEAV-$vector@V-$basic_strin.c)
 *     ?QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@PEAK@Z @ 0x1802909B0 (-QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAUtagDIAGNOSTIC_C.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x180298E50 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x1802DBA90 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ?GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802E9304 (-GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$cha.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1802EA10C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1802EA10C.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::AggregatedEventManager_::_2_::_lambda_1_::operator() @ 0x1802EC564 (_Microsoft--Diagnostics--AggregatedEventManager--AggregatedEventManager_--_2_--_lambda_1_--opera.c)
 *     ?Load@Exporter@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802F8FFC (-Load@Exporter@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??R_lambda_1_@?1??ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@34@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z@QEBA_N2@Z @ 0x180316160 (--R_lambda_1_@-1--ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJA.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180026F6C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180027290 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??R_lambda_1_@?1??GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@8@@Z@QEBA@XZ @ 0x18007A1D0 (--R_lambda_1_@-1--GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string.c)
 *     ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z @ 0x18008B23C (-erase@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetString(HKEY a1, __int128 *a2, _QWORD *a3, PVOID *a4)
{
  PVOID *pvData; // rax
  const WCHAR *v7; // r8
  const WCHAR *v8; // rdx
  int ValueW; // edi
  signed int v10; // eax
  const char *v11; // r9
  __int64 result; // rax
  unsigned int v13; // eax
  unsigned int v14; // esi
  unsigned __int64 v15; // rax
  __int64 v16; // r9
  LPCWSTR *v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // esi
  PVOID *v20; // rax
  const WCHAR *v21; // r8
  const WCHAR *v22; // rdx
  unsigned int v23; // eax
  DWORD pcbData; // [rsp+40h] [rbp-E8h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-E4h] BYREF
  int v26; // [rsp+48h] [rbp-E0h] BYREF
  unsigned int v27; // [rsp+4Ch] [rbp-DCh]
  HKEY hkey; // [rsp+50h] [rbp-D8h] BYREF
  _QWORD v29[6]; // [rsp+58h] [rbp-D0h] BYREF
  char v30; // [rsp+88h] [rbp-A0h]
  __int128 v31; // [rsp+90h] [rbp-98h] BYREF
  PVOID Src[3]; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v33; // [rsp+B8h] [rbp-70h]
  LPCWSTR lpSubKey[3]; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 v35; // [rsp+D8h] [rbp-50h]
  LPCWSTR lpValue[2]; // [rsp+E0h] [rbp-48h] BYREF
  __int128 v37; // [rsp+F0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  try
  {
    hkey = a1;
    v26 = 0;
    pdwType = 0;
    pcbData = 1024;
    v29[0] = &hkey;
    v29[1] = &pdwType;
    v29[2] = a2;
    v29[3] = a3;
    v29[4] = a4;
    v29[5] = &v26;
    v30 = 1;
    v31 = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, &v31);
    std::wstring::wstring(Src);
    v14 = 0;
    *(_OWORD *)lpValue = 0LL;
    v37 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(lpValue, *a3, a3[1]);
    do
    {
      std::wstring::resize(Src);
      pvData = Src;
      if ( v33 > 7 )
        pvData = (PVOID *)Src[0];
      v7 = (const WCHAR *)lpValue;
      if ( *((_QWORD *)&v37 + 1) > 7uLL )
        v7 = lpValue[0];
      v8 = (const WCHAR *)lpSubKey;
      if ( v35 > 7 )
        v8 = lpSubKey[0];
      ValueW = RegGetValueW(hkey, v8, v7, 2u, &pdwType, pvData, &pcbData);
      if ( ValueW != 234 )
        break;
      v13 = v14++;
    }
    while ( v13 < 3 );
    if ( ValueW <= 0 )
      v10 = ValueW;
    else
      v10 = (unsigned __int16)ValueW | 0x80070000;
    if ( v10 < 0 )
    {
      v15 = std::_WChar_traits<wchar_t>::length(L"OSDATA\\");
      v17 = lpSubKey;
      if ( v35 > 7 )
        v17 = (LPCWSTR *)lpSubKey[0];
      v18 = std::_Traits_find<std::char_traits<wchar_t>>((__int64)v17, (unsigned __int64)lpSubKey[2], 0LL, v16, v15);
      if ( v18 != -1 )
      {
        std::wstring::erase(lpSubKey, v18, 7LL);
        v19 = 0;
        do
        {
          std::wstring::resize(Src);
          v20 = Src;
          if ( v33 > 7 )
            v20 = (PVOID *)Src[0];
          v21 = (const WCHAR *)lpValue;
          if ( *((_QWORD *)&v37 + 1) > 7uLL )
            v21 = lpValue[0];
          v22 = (const WCHAR *)lpSubKey;
          if ( v35 > 7 )
            v22 = lpSubKey[0];
          ValueW = RegGetValueW(hkey, v22, v21, 2u, &pdwType, v20, &pcbData);
          if ( ValueW != 234 )
            break;
          v23 = v19++;
        }
        while ( v23 < 3 );
      }
    }
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    v26 = ValueW;
    if ( ValueW < 0 )
    {
      std::wstring::_Tidy_deallocate(lpValue);
      std::wstring::_Tidy_deallocate(Src);
      std::wstring::_Tidy_deallocate(lpSubKey);
      v30 = 0;
      `Microsoft::Diagnostics::Utils::Registry::GetString'::`2'::_lambda_1_::operator()(v29);
      result = (unsigned int)ValueW;
    }
    else
    {
      std::wstring::resize(Src);
      if ( a4 != Src )
      {
        std::wstring::_Tidy_deallocate(a4);
        std::wstring::_Take_contents(a4, Src);
      }
      std::wstring::_Tidy_deallocate(lpValue);
      std::wstring::_Tidy_deallocate(Src);
      std::wstring::_Tidy_deallocate(lpSubKey);
      v30 = 0;
      `Microsoft::Diagnostics::Utils::Registry::GetString'::`2'::_lambda_1_::operator()(v29);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    v27 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x183,
            (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
            v11);
    if ( v30 )
    {
      v30 = 0;
      `Microsoft::Diagnostics::Utils::Registry::GetString'::`2'::_lambda_1_::operator()(v29);
    }
    return v27;
  }
  return result;
}
