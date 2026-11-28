/*
 * XREFs of ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180022FE8
 * Callers:
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x18002367C (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180138314 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18014DB70 (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     ?GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ @ 0x1801976C0 (-GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x1801D4704 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D79E8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x1801E8830 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801F4798 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?ReadComplianceFromMainOsHive@LifetimeManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801F5864 (-ReadComplianceFromMainOsHive@LifetimeManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180215130 (-UpdateRegistryValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021A59C (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180227994 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180266B98 (--0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AF598 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1802B5AB8 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1802BEAB0 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1802BEAB0.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::AggregatedEventManager_::_2_::_lambda_1_::operator() @ 0x1802C2190 (_Microsoft--Diagnostics--AggregatedEventManager--AggregatedEventManager_--_2_--_lambda_1_--opera.c)
 *     ??0LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F2C7C (--0LatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadStateFromRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18030CFE0 (-LoadStateFromRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x18030D96C (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18030D96C.c)
 *     ?Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1803381A0 (-Execute@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180339970 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180022634 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??R_lambda_1_@?1??GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z@QEBA@XZ @ 0x180024408 (--R_lambda_1_@-1--GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY a1, __int128 *a2, _QWORD *a3, void *a4)
{
  const WCHAR *v6; // rax
  LPCWSTR v7; // r8
  LSTATUS ValueW; // eax
  signed int v9; // edi
  __int64 v10; // rcx
  char v11; // al
  __int64 v12; // rcx
  const char *v13; // r9
  signed int v15; // [rsp+40h] [rbp-B8h] BYREF
  unsigned int v16; // [rsp+44h] [rbp-B4h]
  DWORD pcbData; // [rsp+48h] [rbp-B0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v19[5]; // [rsp+58h] [rbp-A0h] BYREF
  char v20; // [rsp+80h] [rbp-78h]
  _QWORD v21[2]; // [rsp+88h] [rbp-70h] BYREF
  __m128i si128; // [rsp+98h] [rbp-60h]
  __int128 v23; // [rsp+B0h] [rbp-48h] BYREF
  __int128 v24; // [rsp+C0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    hkey = a1;
    v15 = 0;
    pcbData = 8;
    v19[0] = &hkey;
    v19[1] = a2;
    v19[2] = a3;
    v19[3] = a4;
    v19[4] = &v15;
    v20 = 1;
    v23 = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(v21, &v23);
    v23 = 0LL;
    v24 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&v23, *a3, a3[1]);
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v23);
    v6 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v21);
    ValueW = RegGetValueW(hkey, v6, v7, 0x48u, 0LL, a4, &pcbData);
    v9 = ValueW;
    if ( ValueW > 0 )
      v9 = (unsigned __int16)ValueW | 0x80070000;
    v15 = v9;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v23) )
    {
      std::wstring::_Deallocate_for_capacity(v10, v23, *((_QWORD *)&v24 + 1));
      v9 = v15;
    }
    v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v21);
  }
  catch ( ... )
  {
    v16 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x557,
            (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
            v13);
    if ( v20 )
    {
      v20 = 0;
      `Microsoft::Diagnostics::Utils::Registry::GetQword'::`2'::_lambda_1_::operator()(v19);
    }
    return v16;
  }
  if ( v9 < 0 )
  {
    if ( v11 )
      std::wstring::_Deallocate_for_capacity(v12, v21[0], si128.m128i_i64[1]);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v21[0]) = 0;
    v20 = 0;
    `Microsoft::Diagnostics::Utils::Registry::GetQword'::`2'::_lambda_1_::operator()(v19);
    return (unsigned int)v9;
  }
  else
  {
    if ( v11 )
      std::wstring::_Deallocate_for_capacity(v12, v21[0], si128.m128i_i64[1]);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v21[0]) = 0;
    v20 = 0;
    `Microsoft::Diagnostics::Utils::Registry::GetQword'::`2'::_lambda_1_::operator()(v19);
    return 0LL;
  }
}
