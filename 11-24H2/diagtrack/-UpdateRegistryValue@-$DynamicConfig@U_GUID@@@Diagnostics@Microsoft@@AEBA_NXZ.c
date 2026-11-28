/*
 * XREFs of ?UpdateRegistryValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180215BC8
 * Callers:
 *     ??0?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@2_N23@Z @ 0x18021446C (--0-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V-$array@VDynamicConfigInitOrder.c)
 *     ?GetValueByInitType@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAU_GUID@@@Z @ 0x180215628 (-GetValueByInitType@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrde.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180024028 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18008B7BC (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18021577C (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::UpdateRegistryValue(__int64 a1)
{
  char result; // al
  bool v3; // bl
  __int128 v4; // [rsp+20h] [rbp-19h] BYREF
  __int128 v5; // [rsp+30h] [rbp-9h] BYREF
  _OWORD v6[2]; // [rsp+60h] [rbp+27h] BYREF

  result = Microsoft::Diagnostics::DynamicConfig<_GUID>::IsTestHookDynamicConfigAllowed(a1);
  v3 = 0;
  if ( result )
  {
    v6[0] = 0LL;
    v6[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v6[0]) = 0;
    v5 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 96);
    v4 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 64);
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v4, &v5, (__int64)v6) >= 0 )
    {
      v4 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v6);
      v3 = (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v4, (CLSID *)(a1 + 132), 0) >= 0;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v6);
    return v3;
  }
  return result;
}
