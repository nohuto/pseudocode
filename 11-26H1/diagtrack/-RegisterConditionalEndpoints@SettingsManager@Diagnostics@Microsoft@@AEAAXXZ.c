/*
 * XREFs of ?RegisterConditionalEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180259D7C
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x1801EE08C (--0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z.c)
 * Callees:
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x180025B10 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800C9B68 (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800CAAAC (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??$_Insert_string@_WU?$char_traits@_W@std@@_K@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@QEB_W_K@Z @ 0x1800CADEC (--$_Insert_string@_WU-$char_traits@_W@std@@_K@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800CB2A0 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800CB3FC (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x180153E98 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C7D24 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1801C7D24.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SettingsManager::RegisterConditionalEndpoints(
        Microsoft::Diagnostics::SettingsManager *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // [rsp+20h] [rbp-E0h]
  __int64 v7; // [rsp+28h] [rbp-D8h]
  __int64 v8; // [rsp+30h] [rbp-D0h]
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int64 v10; // [rsp+48h] [rbp-B8h]
  __int64 v11; // [rsp+50h] [rbp-B0h]
  bool v12[16]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v13; // [rsp+80h] [rbp-80h] BYREF
  __int128 v14; // [rsp+90h] [rbp-70h] BYREF
  __int128 v15; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v16[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v17[240]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v18[4]; // [rsp+1B0h] [rbp+B0h] BYREF

  v12[0] = 0;
  v13 = *(_OWORD *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName;
  v14 = *(_OWORD *)&off_1803AA480;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(-2147483646LL, &v14, &v13, v12);
  if ( v12[0] )
  {
    v15 = 0LL;
    *(_QWORD *)&v14 = L"tracing";
    *((_QWORD *)&v14 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"tracing");
    *(_QWORD *)&v13 = L"utc";
    *((_QWORD *)&v13 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"utc");
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)this,
      &v13,
      &v14,
      1u,
      2,
      0,
      0,
      0,
      0,
      &v15,
      v11,
      1,
      0);
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v16);
  v2 = std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(
         (__int64)v17,
         (__int64)L"%DiagtrackRegistryRoot%\\Tenants",
         _mm_srli_si128(*(__m128i *)&off_1803AA490, 8).m128i_u64[0]);
  v3 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v2, (__int64)L"\\");
  std::_Insert_string<wchar_t,std::char_traits<wchar_t>,unsigned __int64>(v3, (__int64)L"P-DevHealthMon", 0xEuLL);
  v12[0] = 0;
  v4 = std::_WChar_traits<wchar_t>::length((__int64)L"Enabled");
  v5 = std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str((__int64)v16, v18);
  *(_QWORD *)&v13 = L"Enabled";
  *((_QWORD *)&v13 + 1) = v4;
  v15 = *(_OWORD *)std::wstring::operator std::wstring_view(v5, &v14);
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(-2147483646LL, &v15, &v13, v12);
  std::wstring::_Tidy_deallocate((__int64)v18);
  if ( v12[0] )
  {
    *(_QWORD *)&v13 = &Src;
    *((_QWORD *)&v13 + 1) = std::_WChar_traits<wchar_t>::length((__int64)&Src);
    v15 = *(_OWORD *)&Microsoft::Diagnostics::DevHealthMonTenant::k_devHealthMonSettingsEndpoint;
    LOBYTE(v10) = 0;
    LOWORD(v9) = 0;
    LOWORD(v8) = 0;
    LOWORD(v7) = 0;
    LOWORD(v6) = 2;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
      (__int64)this,
      (__int64 *)&v15,
      1,
      2,
      v6,
      v7,
      v8,
      v9,
      &v13,
      v10);
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v16);
}
