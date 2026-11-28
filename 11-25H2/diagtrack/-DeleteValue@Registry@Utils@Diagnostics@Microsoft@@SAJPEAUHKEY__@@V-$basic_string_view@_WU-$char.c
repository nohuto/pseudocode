/*
 * XREFs of ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180138120
 * Callers:
 *     ?PropagatePowerBugcheckSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerBugcheckSettings@123@@Z @ 0x18002C688 (-PropagatePowerBugcheckSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerBugcheckSettings@12.c)
 *     ?PropagateSleepReliabilityDiagSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUSleepReliabilityDiagSettings@123@@Z @ 0x18002C9C4 (-PropagateSleepReliabilityDiagSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUSleepReliabilityD.c)
 *     ?PropagatePowerLiveDumpSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerLiveDumpSettings@123@@Z @ 0x18002D568 (-PropagatePowerLiveDumpSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerLiveDumpSettings@12.c)
 *     ?AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D86D4 (-AddTrigger@ReentrancyMonitor@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801154A8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x180137C80 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBUAISSettingsValue@123@AEA_N@Z @ 0x180192BC4 (-PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     UtcSysprepGeneralize @ 0x1801CEC10 (UtcSysprepGeneralize.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RecordDirtyShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAAXAEAK0@Z @ 0x1801F5BA4 (-RecordDirtyShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAAXAEAK0@Z.c)
 *     ?ResetState@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F6548 (-ResetState@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2_::operator() @ 0x180227054 (_Microsoft--Diagnostics--EnterpriseData--Initialize_--_13_--_lambda_2_--operator().c)
 *     ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18027E7C4 (--0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AF598 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B05C0 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030AF58 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180022634 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DeleteValue(__int64 a1, __int128 *a2, const void **a3)
{
  const WCHAR *v4; // rax
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  const WCHAR *v9; // rax
  unsigned __int32 v10; // ebx
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  HKEY hKey; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v16[3]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v17; // [rsp+50h] [rbp-48h]
  __int128 v18; // [rsp+60h] [rbp-38h] BYREF
  __int128 v19; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v18 = *a2;
  Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(v16, &v18);
  hKey = 0LL;
  v4 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16);
  v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v4, 0, 2u, &hKey);
  if ( v5 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x674,
           (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
           (const char *)v5);
    if ( hKey )
      RegCloseKey(hKey);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v16) )
      std::wstring::_Deallocate_for_capacity(v7, v16[0], v17);
    return v6;
  }
  else
  {
    v18 = 0LL;
    v19 = 0LL;
    std::wstring::_Construct<1,wchar_t *>((char **)&v18, *a3, _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]);
    v9 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v18);
    v10 = RegDeleteValueW(hKey, v9);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v18) )
      std::wstring::_Deallocate_for_capacity(v11, v18, *((_QWORD *)&v19 + 1));
    if ( v10 )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x676,
              (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
              (const char *)v10);
      if ( hKey )
        RegCloseKey(hKey);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v16) )
        std::wstring::_Deallocate_for_capacity(v13, v16[0], v17);
      return v12;
    }
    else
    {
      if ( hKey )
        RegCloseKey(hKey);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v16) )
        std::wstring::_Deallocate_for_capacity(v14, v16[0], v17);
      return 0LL;
    }
  }
}
