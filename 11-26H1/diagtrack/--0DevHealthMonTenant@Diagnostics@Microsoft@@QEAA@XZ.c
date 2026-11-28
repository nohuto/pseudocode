/*
 * XREFs of ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180303B44
 * Callers:
 *     ??0TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F3D2C (--0TenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x18001A784 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x180025B10 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180193F0C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1801A3F10 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$08@std@@V?$initializer_list@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@5@@Z @ 0x1801F0360 (--$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??0Tenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180303D10 (--0Tenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1803045C4 (-SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1803046A0 (-UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1803159F4 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::Diagnostics::DevHealthMonTenant *__fastcall Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant(
        Microsoft::Diagnostics::DevHealthMonTenant *this)
{
  __int64 v2; // rbx
  _QWORD *SettingsKey; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  bool v12; // [rsp+20h] [rbp-39h] BYREF
  int v13; // [rsp+24h] [rbp-35h] BYREF
  char v14; // [rsp+28h] [rbp-31h] BYREF
  __int128 v15; // [rsp+30h] [rbp-29h] BYREF
  int v16; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::Diagnostics::DevHealthMonTenant *v17; // [rsp+48h] [rbp-11h]
  __int128 v18; // [rsp+50h] [rbp-9h] BYREF
  __int64 v19; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v20[32]; // [rsp+70h] [rbp+17h] BYREF

  v17 = this;
  Microsoft::Diagnostics::Tenant::Tenant(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::DevHealthMonTenant::`vftable'{for `Microsoft::Diagnostics::Tenant'};
  *((_QWORD *)this + 16) = &Microsoft::Diagnostics::DevHealthMonTenant::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  *((_QWORD *)this + 17) = &Microsoft::Diagnostics::DevHealthMonTenant::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>((_QWORD *)this + 18);
  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>((_QWORD *)this + 20);
  *((_QWORD *)this + 22) = 0LL;
  *((_BYTE *)this + 184) = 1;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 192), 256);
  *((_BYTE *)this + 272) = 0;
  v13 = 8;
  *(_QWORD *)&v15 = &v13;
  *((_QWORD *)&v15 + 1) = &v14;
  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::EnumDetails::HeartBeatSectionFlags>(
    &v16,
    (unsigned int **)&v15);
  v15 = *(_OWORD *)&Microsoft::Diagnostics::DevHealthMonTenant::k_heartBeatName;
  Microsoft::Diagnostics::HeartBeat::HeartBeat((Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 280));
  v12 = 0;
  v2 = std::_WChar_traits<wchar_t>::length((__int64)L"Enabled");
  SettingsKey = (_QWORD *)Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, (__int64)v20);
  *(_QWORD *)&v15 = L"Enabled";
  *((_QWORD *)&v15 + 1) = v2;
  v18 = *(_OWORD *)std::wstring::operator std::wstring_view(SettingsKey, &v19);
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(-2147483646LL, &v18, &v15, &v12);
  std::wstring::_Tidy_deallocate((__int64)v20);
  LOBYTE(v2) = v12;
  Microsoft::Diagnostics::Tenant::SetEnabled(this, v12);
  if ( (_BYTE)v2 )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v4,
                        v5,
                        v6);
    *(_QWORD *)&v15 = L"DHM";
    *((_QWORD *)&v15 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"DHM", v8, v9, SettingsManager);
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(v10, (__int64)&v15, (__int64)this + 128);
    *((_BYTE *)this + 272) = 1;
  }
  Microsoft::Diagnostics::DevHealthMonTenant::UpdateTenantFromMdm(this);
  return this;
}
