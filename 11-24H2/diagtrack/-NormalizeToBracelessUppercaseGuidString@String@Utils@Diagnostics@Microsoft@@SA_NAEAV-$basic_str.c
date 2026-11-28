/*
 * XREFs of ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008B498
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180049F30 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011729C (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1801D13A0 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801DA35C (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0_N@Z @ 0x1801DAB9C (-HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$cha.c)
 *     ?SetContainerHostId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DB014 (-SetContainerHostId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1802414DC (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802970E0 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z @ 0x18008A574 (-erase@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008B564 (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18008B5E4 (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18008B644 (-ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  _WORD *i; // rcx
  _WORD *v5; // rdx
  unsigned __int64 v6; // rdx
  unsigned __int64 last_of; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  Microsoft::Diagnostics::Utils::String::ToUppercase();
  if ( *(_QWORD *)(a1 + 16) == 38LL )
  {
    v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
    for ( i = (_WORD *)v2; *i != 123 && v3 != 1; ++i )
      --v3;
    v5 = 0LL;
    if ( *i == 123 )
      v5 = i;
    if ( !v5 )
      return 0;
    v6 = ((__int64)v5 - v2) >> 1;
    if ( v6 == -1LL )
      return 0;
    std::wstring::erase(a1, v6);
    last_of = std::wstring::find_last_of(a1, 125LL);
    if ( last_of == -1LL )
      return 0;
    std::wstring::erase(a1, last_of);
  }
  if ( *(_QWORD *)(a1 + 16) == 36LL )
  {
    v9[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
    v9[1] = 36LL;
    return (int)Microsoft::Diagnostics::Utils::String::ValidateGUIDString(v9) >= 0;
  }
  return 0;
}
