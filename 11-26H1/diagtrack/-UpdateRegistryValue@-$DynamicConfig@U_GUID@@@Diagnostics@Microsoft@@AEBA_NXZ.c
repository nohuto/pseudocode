/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18025EC30
 * Callers:
 *     ??0?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@2_N23@Z @ 0x18025D7CC (--0-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V-$array@VDynamicConfigInitOrder.c)
 *     ?GetValueByInitType@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAU_GUID@@@Z @ 0x18025E6DC (-GetValueByInitType@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrde.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18008B698 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18025E8B0 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::UpdateRegistryValue(__int64 a1)
{
  char result; // al
  bool v3; // bl
  __int128 v4; // [rsp+20h] [rbp-19h] BYREF
  __int128 v5; // [rsp+30h] [rbp-9h] BYREF
  _QWORD v6[2]; // [rsp+40h] [rbp+7h] BYREF
  __int64 v7; // [rsp+50h] [rbp+17h] BYREF
  PVOID v8[4]; // [rsp+60h] [rbp+27h] BYREF

  result = Microsoft::Diagnostics::DynamicConfig<_GUID>::IsTestHookDynamicConfigAllowed(a1);
  v3 = 0;
  if ( result )
  {
    std::wstring::wstring(v8);
    v5 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 144), &v7);
    v4 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 112), v6);
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v4, &v5, v8) >= 0 )
    {
      v4 = *(_OWORD *)std::wstring::operator std::wstring_view(v8, v6);
      v3 = (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v4, (CLSID *)(a1 + 180), 0) >= 0;
    }
    std::wstring::_Tidy_deallocate((__int64)v8);
    return v3;
  }
  return result;
}
