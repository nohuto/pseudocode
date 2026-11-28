/*
 * XREFs of ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020D48C
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x180205BD0 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x180021F58 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180094C90 (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180094D00 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x180094DC0 (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x180094F48 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x1800951EC (--$_Insert_string@_WU-$char_traits@_W@std@@_K@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1800EC66C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x18020D6D0 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_18020D6D0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SettingsManager::RegisterConditionalEndpoints(
        Microsoft::Diagnostics::SettingsManager *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // [rsp+50h] [rbp-B0h]
  bool v6[16]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v7; // [rsp+80h] [rbp-80h] BYREF
  __int128 v8; // [rsp+90h] [rbp-70h] BYREF
  __int128 v9; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v10[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v11[240]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v12[32]; // [rsp+1B0h] [rbp+B0h] BYREF

  v6[0] = 0;
  v7 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName;
  v8 = *(_OWORD *)&off_18039BD40;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(-2147483646LL, &v8, &v7, v6);
  if ( v6[0] )
  {
    *(_QWORD *)&v8 = L"tracing";
    *((_QWORD *)&v8 + 1) = 7LL;
    *(_QWORD *)&v7 = L"utc";
    *((_QWORD *)&v7 + 1) = 3LL;
    v9 = 0LL;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)this,
      &v7,
      (Microsoft::Diagnostics::SettingsEndpoint **)&v8,
      1u,
      2,
      0,
      0,
      0,
      0,
      &v9,
      v5,
      1,
      0);
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v10);
  v2 = std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
         (__int64)v11,
         (__int64)L"%DiagtrackRegistryRoot%\\Tenants",
         0x1FuLL);
  v3 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v2, (__int64)L"\\");
  std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(v3, (__int64)L"P-DevHealthMon", 0xEuLL);
  v6[0] = 0;
  *(_QWORD *)&v7 = L"Enabled";
  *((_QWORD *)&v7 + 1) = 7LL;
  v4 = std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
         (__int64)v10,
         (__int64)v12);
  v9 = v7;
  v7 = *(_OWORD *)std::wstring::operator std::wstring_view(v4);
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(-2147483646LL, &v7, &v9, v6);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  if ( v6[0] )
  {
    v9 = (unsigned __int64)&LocaleName;
    v7 = *(_OWORD *)&Microsoft::Diagnostics::DevHealthMonTenant::k_devHealthMonSettingsEndpoint;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (_DWORD)this,
      (unsigned int)&v7,
      1,
      2,
      2,
      0,
      0,
      0,
      (__int64)&v9,
      0);
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v10);
}
