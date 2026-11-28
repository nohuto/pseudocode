/*
 * XREFs of ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800216DC
 * Callers:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18001F900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x18001FE00 (-RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z.c)
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x1800202EC (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D7640 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800EC370 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180131E70 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180138F54 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18013C3A8 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801404DC (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180177F58 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D4744 (--1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D8214 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PersistRegionPolicyStateToRegistry@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801F6204 (-PersistRegionPolicyStateToRegistry@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ReadComplianceFromMainOsHive@LifetimeManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801F63F4 (-ReadComplianceFromMainOsHive@LifetimeManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021B148 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifySettingsEndpointDownloaded@EnterpriseData@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_K@Z @ 0x180228930 (-NotifySettingsEndpointDownloaded@EnterpriseData@Diagnostics@Microsoft@@UEAAXV-$basic_string_vie.c)
 *     ?PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ @ 0x180228A48 (-PersistSettingsToRegistry@EnterpriseData@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180228CD4 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetScenarioFlightId@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18027F938 (-SetScenarioFlightId@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802B1178 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B21A0 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RefreshGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802C9E10 (-RefreshGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_tr.c)
 *     ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18030E880 (-SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032C3A0 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18033B050 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180022634 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??R_lambda_1_@?1??SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z@QEBA@XZ @ 0x180022C64 (--R_lambda_1_@-1--SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134DE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetQword(
        HKEY a1,
        __int128 *a2,
        _QWORD *a3,
        __int64 a4,
        DWORD a5)
{
  HKEY v7; // rbx
  HKEY v8; // rsi
  const WCHAR *v9; // rax
  LSTATUS v10; // eax
  unsigned int v11; // ebx
  const WCHAR *v12; // rax
  LSTATUS v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rcx
  DWORD LastError; // ebx
  __int64 v19; // rcx
  __int64 v21; // rcx
  int dwOptions; // [rsp+20h] [rbp-108h]
  int dwOptionsa; // [rsp+20h] [rbp-108h]
  int dwOptionsb; // [rsp+20h] [rbp-108h]
  unsigned int v25; // [rsp+50h] [rbp-D8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-C0h] BYREF
  BYTE Data[8]; // [rsp+70h] [rbp-B8h] BYREF
  _QWORD v29[5]; // [rsp+78h] [rbp-B0h] BYREF
  char v30; // [rsp+A0h] [rbp-88h]
  _QWORD v31[2]; // [rsp+A8h] [rbp-80h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-70h]
  __int128 v33; // [rsp+D0h] [rbp-58h] BYREF
  __int128 v34; // [rsp+E0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  hKey = a1;
  *(_QWORD *)Data = a4;
  v25 = 0;
  phkResult = 0LL;
  v29[0] = &hKey;
  v29[1] = a2;
  v29[2] = a3;
  v29[3] = Data;
  v29[4] = &v25;
  v30 = 1;
  v33 = *a2;
  Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(v31);
  v7 = hKey;
  if ( *((_QWORD *)a2 + 1) )
  {
    v8 = phkResult;
    if ( phkResult )
    {
      LastError = GetLastError();
      RegCloseKey(v8);
      SetLastError(LastError);
      v7 = hKey;
    }
    phkResult = 0LL;
    v9 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v31);
    v10 = RegCreateKeyExW(v7, v9, 0, 0LL, a5, 2u, 0LL, &phkResult, 0LL);
    v11 = v10;
    if ( v10 > 0 )
      v11 = (unsigned __int16)v10 | 0x80070000;
    v25 = v11;
    if ( (v11 & 0x80000000) == 0 )
    {
      v7 = phkResult;
LABEL_8:
      v33 = 0LL;
      v34 = 0LL;
      std::wstring::_Construct<1,wchar_t *>(&v33, *a3, a3[1]);
      v12 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v33);
      v13 = RegSetValueExW(v7, v12, 0, 0xBu, Data, 8u);
      v14 = v13;
      if ( v13 > 0 )
        v14 = (unsigned __int16)v13 | 0x80070000;
      v25 = v14;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v33) )
      {
        std::wstring::_Deallocate_for_capacity(v15, v33, *((_QWORD *)&v34 + 1));
        v14 = v25;
      }
      if ( (v14 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x509,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)v14,
          dwOptionsb);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
        v30 = 0;
        `Microsoft::Diagnostics::Utils::Registry::SetQword'::`2'::_lambda_1_::operator()(v29);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
        return v14;
      }
      else
      {
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v31) )
          std::wstring::_Deallocate_for_capacity(v16, v31[0], si128.m128i_i64[1]);
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v31[0]) = 0;
        v30 = 0;
        `Microsoft::Diagnostics::Utils::Registry::SetQword'::`2'::_lambda_1_::operator()(v29);
        if ( phkResult )
          RegCloseKey(phkResult);
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4FF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v11,
      dwOptionsa);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v31) )
      std::wstring::_Deallocate_for_capacity(v19, v31[0], si128.m128i_i64[1]);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v31[0]) = 0;
    v30 = 0;
    `Microsoft::Diagnostics::Utils::Registry::SetQword'::`2'::_lambda_1_::operator()(v29);
    if ( phkResult )
      RegCloseKey(phkResult);
    return v11;
  }
  else
  {
    if ( hKey )
      goto LABEL_8;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x505,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)0x80070057LL,
      dwOptions);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v31) )
      std::wstring::_Deallocate_for_capacity(v21, v31[0], si128.m128i_i64[1]);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v31[0]) = 0;
    v30 = 0;
    `Microsoft::Diagnostics::Utils::Registry::SetQword'::`2'::_lambda_1_::operator()(v29);
    if ( phkResult )
      RegCloseKey(phkResult);
    return 2147942487LL;
  }
}
