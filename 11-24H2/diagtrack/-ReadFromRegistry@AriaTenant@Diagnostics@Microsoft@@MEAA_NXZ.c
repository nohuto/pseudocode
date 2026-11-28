/*
 * XREFs of ?ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1802E7700
 * Callers:
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E71A8 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x18002C100 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014B308 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1802E5550 (-ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::AriaTenant::ReadFromRegistry(Microsoft::Diagnostics::AriaTenant *this)
{
  bool result; // al
  _OWORD *SettingsKey; // rax
  int v4; // ebx
  const char *v5; // r9
  __m128i v6; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v7[8]; // [rsp+30h] [rbp-88h] BYREF
  _OWORD v8[2]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  result = Microsoft::Diagnostics::Tenant::ReadFromRegistry(this);
  if ( result )
  {
    try
    {
      v6.m128i_i64[0] = (__int64)v7;
      v7[0] = off_180397B78;
      v7[1] = this;
      v7[7] = v7;
      SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v8);
      v6 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)SettingsKey);
      v4 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v6, (__int64)v7, 1);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
      result = v4 >= 0;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xB1,
        (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
        v5);
      return 0;
    }
  }
  return result;
}
