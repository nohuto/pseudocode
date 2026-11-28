/*
 * XREFs of ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800FD2DC
 * Callers:
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002BF10 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800FCD08 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192D28 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1801EDE74 (-CreateGuaranteedVolatileKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x180208F18 (-LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18026F30C (-CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ @ 0x1802B3D8C (-ClearWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@SAXXZ.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::AggregatedEventManager_::_2_::_lambda_1_::operator() @ 0x1802C2190 (_Microsoft--Diagnostics--AggregatedEventManager--AggregatedEventManager_--_2_--_lambda_1_--opera.c)
 *     ?DisableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802C24CC (-DisableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_tr.c)
 *     ?NotifySettingUpdate@AggregatedEventManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802C3950 (-NotifySettingUpdate@AggregatedEventManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x1802E5584 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180022634 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??R_lambda_1_@?2??DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z@QEBA@XZ @ 0x1801EC128 (--R_lambda_1_@-2--DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY a1, __int128 *a2, char a3)
{
  unsigned int v3; // edi
  signed int v4; // ebx
  const WCHAR *v5; // rax
  unsigned __int32 v6; // eax
  unsigned int v7; // ebx
  const WCHAR *v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // [rsp+20h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-90h] BYREF
  _QWORD v13[4]; // [rsp+30h] [rbp-88h] BYREF
  char v14; // [rsp+50h] [rbp-68h]
  __int128 v15; // [rsp+60h] [rbp-58h] BYREF
  _QWORD v16[2]; // [rsp+70h] [rbp-48h] BYREF
  __m128i si128; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  char v19; // [rsp+D0h] [rbp+18h] BYREF

  v19 = a3;
  hKey = a1;
  v11 = -2147467259;
  v13[0] = &hKey;
  v13[1] = a2;
  v13[2] = &v19;
  v13[3] = &v11;
  v14 = 1;
  v15 = *a2;
  Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(v16, &v15);
  v3 = 0;
  v4 = v11;
  while ( v4 < 0 && v3 < 3 )
  {
    v5 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16);
    v6 = RegDeleteTreeW(hKey, v5);
    v4 = v6;
    v11 = v6;
    if ( v6 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x69E,
             (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
             (const char *)v6);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
      v14 = 0;
      `Microsoft::Diagnostics::Utils::Registry::DeleteTree'::`3'::_lambda_1_::operator()(v13);
      return v7;
    }
    if ( v19 )
    {
      v9 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16);
      v4 = RegDeleteKeyW(hKey, v9);
      v11 = v4;
    }
    ++v3;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v16) )
    std::wstring::_Deallocate_for_capacity(v10, v16[0], si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v16[0]) = 0;
  v14 = 0;
  `Microsoft::Diagnostics::Utils::Registry::DeleteTree'::`3'::_lambda_1_::operator()(v13);
  return (unsigned int)v4;
}
