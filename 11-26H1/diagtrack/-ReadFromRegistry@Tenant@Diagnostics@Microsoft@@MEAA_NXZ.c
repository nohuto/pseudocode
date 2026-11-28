/*
 * XREFs of ?ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1803038B0
 * Callers:
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180304778 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x180305A60 (-ReadFromRegistry@AriaTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180193F0C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

bool __fastcall Microsoft::Diagnostics::Tenant::ReadFromRegistry(Microsoft::Diagnostics::Tenant *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  _QWORD *SettingsKey; // rax
  int Dword; // edi
  _QWORD *v5; // rax
  int v6; // r14d
  bool v7; // si
  __int128 v9; // [rsp+28h] [rbp-29h] BYREF
  __int128 v10; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v11[2]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v12[32]; // [rsp+58h] [rbp+7h] BYREF

  v2 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  SettingsKey = (_QWORD *)Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, (__int64)v12);
  v9 = *(_OWORD *)&off_1803B1020;
  v10 = *(_OWORD *)std::wstring::operator std::wstring_view(SettingsKey, v11);
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v10, &v9, (char *)this + 92);
  std::wstring::_Tidy_deallocate((__int64)v12);
  v5 = (_QWORD *)Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, (__int64)v12);
  v10 = *(_OWORD *)&off_1803B1030;
  v9 = *(_OWORD *)std::wstring::operator std::wstring_view(v5, v11);
  v6 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v9, &v10, (char *)this + 96);
  std::wstring::_Tidy_deallocate((__int64)v12);
  v7 = 0;
  if ( Dword >= 0 )
    v7 = v6 >= 0;
  _Mtx_unlock(v2);
  return v7;
}
