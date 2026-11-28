/*
 * XREFs of ?LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA?AUScenarioCounters@23@AEBU_GUID@@@Z @ 0x1800B70C0
 * Callers:
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x1800B6FE0 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18027DADC (-GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@V-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::LoadCountersFromRegistry(
        HKEY *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rax
  const WCHAR *v6; // rax
  LSTATUS v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  HKEY hKey; // [rsp+30h] [rbp-40h] BYREF
  __int128 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]

  *(_DWORD *)a2 = 0;
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 12) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 20) = 0;
  *(_DWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  hKey = 0LL;
  v5 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)&v16, a3, 1u);
  v6 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5);
  v7 = RegOpenKeyExW(*a1, v6, 0, 0x20019u, &hKey);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v16) )
    std::wstring::_Deallocate_for_capacity(v8, v16, v17);
  if ( !v7 )
  {
    v16 = *(_OWORD *)&off_180382938;
    *(_DWORD *)a2 = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v8, hKey, &v16);
    v16 = *(_OWORD *)&off_18039B670;
    *(_DWORD *)(a2 + 4) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v9, hKey, &v16);
    v16 = *(_OWORD *)&off_18039B680;
    *(_DWORD *)(a2 + 8) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v10, hKey, &v16);
    v16 = *(_OWORD *)&off_180385AA0;
    *(_DWORD *)(a2 + 12) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v11, hKey, &v16);
    v16 = *(_OWORD *)&off_18039B660;
    *(_DWORD *)(a2 + 16) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v12, hKey, &v16);
    v16 = *(_OWORD *)&off_18039B650;
    *(_DWORD *)(a2 + 20) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v13, hKey, &v16);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return a2;
}
