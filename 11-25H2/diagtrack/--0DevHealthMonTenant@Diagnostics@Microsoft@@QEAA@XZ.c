/*
 * XREFs of ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E431C
 * Callers:
 *     ??0TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E3464 (--0TenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x180021F58 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@AEBUCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@@Z @ 0x180083F5C (--0-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCas.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014A6C8 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x180152090 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$08@std@@V?$initializer_list@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@5@@Z @ 0x180198DE0 (--$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??0Tenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E44E0 (--0Tenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1802E4D74 (-SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E4E50 (-UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1802F39A4 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::DevHealthMonTenant *__fastcall Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant(
        Microsoft::Diagnostics::DevHealthMonTenant *this)
{
  _OWORD *SettingsKey; // rax
  bool v3; // bl
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  bool v9; // [rsp+28h] [rbp-29h] BYREF
  __int128 v10; // [rsp+38h] [rbp-19h] BYREF
  int v11; // [rsp+48h] [rbp-9h] BYREF
  _DWORD v12[3]; // [rsp+4Ch] [rbp-5h] BYREF
  __int128 v13; // [rsp+58h] [rbp+7h] BYREF
  Microsoft::Diagnostics::DevHealthMonTenant *v14; // [rsp+68h] [rbp+17h]
  _OWORD v15[2]; // [rsp+80h] [rbp+2Fh] BYREF

  v14 = this;
  Microsoft::Diagnostics::Tenant::Tenant(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::DevHealthMonTenant::`vftable'{for `Microsoft::Diagnostics::Tenant'};
  *((_QWORD *)this + 10) = &Microsoft::Diagnostics::DevHealthMonTenant::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  *((_QWORD *)this + 11) = &Microsoft::Diagnostics::DevHealthMonTenant::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>((__int64 *)this + 12);
  std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>((__int64 *)this + 14);
  *((_QWORD *)this + 16) = 0LL;
  *((_BYTE *)this + 136) = 1;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 144), 256);
  *((_BYTE *)this + 176) = 0;
  v11 = 8;
  *(_QWORD *)&v10 = &v11;
  *((_QWORD *)&v10 + 1) = v12;
  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::EnumDetails::HeartBeatSectionFlags>(
    v12,
    (unsigned __int64)&v10);
  v10 = *(_OWORD *)&Microsoft::Diagnostics::DevHealthMonTenant::k_heartBeatName;
  Microsoft::Diagnostics::HeartBeat::HeartBeat((Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 184));
  v9 = 0;
  *(_QWORD *)&v10 = L"Enabled";
  *((_QWORD *)&v10 + 1) = 7LL;
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v15);
  v13 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)SettingsKey);
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(-2147483646LL, &v13, &v10, &v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  v3 = v9;
  Microsoft::Diagnostics::Tenant::SetEnabled(this, v9);
  if ( v3 )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v4,
                        v5,
                        v6);
    *(_QWORD *)&v10 = L"DHM";
    *((_QWORD *)&v10 + 1) = 3LL;
    v13 = v10;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
      (__int64)SettingsManager,
      (__int64)&v13,
      (__int64)this + 80);
    *((_BYTE *)this + 176) = 1;
  }
  Microsoft::Diagnostics::DevHealthMonTenant::UpdateTenantFromMdm(this);
  return this;
}
