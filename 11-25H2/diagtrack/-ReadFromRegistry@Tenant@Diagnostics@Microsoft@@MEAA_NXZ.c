/*
 * XREFs of ?ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1802E4090
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E5008 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1802E6240 (-ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014A6C8 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

bool __fastcall Microsoft::Diagnostics::Tenant::ReadFromRegistry(Microsoft::Diagnostics::Tenant *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  _OWORD *SettingsKey; // rax
  int Dword; // edi
  _OWORD *v5; // rax
  int v6; // r14d
  bool v7; // si
  __int128 v9; // [rsp+28h] [rbp-29h] BYREF
  __int128 v10; // [rsp+38h] [rbp-19h] BYREF
  _OWORD v11[2]; // [rsp+58h] [rbp+7h] BYREF

  v2 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v11);
  v9 = *(_OWORD *)&off_1803A0E30;
  v10 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)SettingsKey);
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v10, &v9, (char *)this + 44);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
  v5 = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v11);
  v10 = *(_OWORD *)&off_1803A0E40;
  v9 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v5);
  v6 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v9, &v10, (char *)this + 48);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
  v7 = 0;
  if ( Dword >= 0 )
    v7 = v6 >= 0;
  _Mtx_unlock(v2);
  return v7;
}
