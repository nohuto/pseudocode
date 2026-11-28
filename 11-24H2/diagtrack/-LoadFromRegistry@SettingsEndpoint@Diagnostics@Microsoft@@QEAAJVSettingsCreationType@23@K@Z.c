/*
 * XREFs of ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x18002367C
 * Callers:
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1800EC66C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18013C3A8 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x180207A0C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x18020D6D0 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_18020D6D0.c)
 *     ?ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ @ 0x18020D9A0 (-ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180022FE8 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180024028 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(_BYTE *a1, __int16 a2, unsigned int a3)
{
  void *appended; // rax
  void *v6; // r8
  void *v7; // rax
  void *v8; // r8
  __int64 v9; // xmm1_8
  _QWORD *v10; // r13
  int Qword; // eax
  int String; // eax
  int v13; // eax
  int v14; // eax
  unsigned int *v15; // r12
  int Dword; // eax
  int v17; // eax
  int v18; // eax
  char v19; // al
  char v20; // bl
  unsigned int v21; // eax
  __int64 v22; // rcx
  int v24[4]; // [rsp+20h] [rbp-A8h] BYREF
  _DWORD v25[4]; // [rsp+30h] [rbp-98h] BYREF
  __int128 v26; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-78h]
  __int128 v28; // [rsp+58h] [rbp-70h] BYREF
  __m128i v29; // [rsp+68h] [rbp-60h]
  __int128 Src; // [rsp+78h] [rbp-50h] BYREF
  __m128i si128; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v27 = a3;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(&Src);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 104);
  v7 = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(v7, (void *)L".");
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 136);
  Microsoft::Diagnostics::WideStringStream::AppendString(v8);
  v28 = Src;
  v9 = si128.m128i_i64[0];
  v29 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  *(_QWORD *)v24 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v28);
  *(_QWORD *)&v24[2] = v9;
  v26 = *(_OWORD *)&off_180382278;
  v10 = a1 + 24;
  Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__int128 *)v24, &v26, a1 + 24);
  if ( Qword < 0 && (a2 || Qword != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)Qword);
  *(_QWORD *)v24 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v28);
  *(_QWORD *)&v24[2] = v29.m128i_i64[0];
  v26 = *(_OWORD *)&off_180382288;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(-2147483646LL, v24, &v26, a1 + 72);
  if ( String < 0 && (a2 || String != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)String);
  *(_QWORD *)v24 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v28);
  *(_QWORD *)&v24[2] = v29.m128i_i64[0];
  v26 = *(_OWORD *)&off_1803822D8;
  v13 = Microsoft::Diagnostics::Utils::Registry::GetString(-2147483646LL, v24, &v26, a1 + 168);
  if ( v13 < 0 && (a2 || v13 != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v13);
  *(_QWORD *)v24 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v28);
  *(_QWORD *)&v24[2] = v29.m128i_i64[0];
  v26 = *(_OWORD *)&off_180382268;
  v14 = Microsoft::Diagnostics::Utils::Registry::GetString(-2147483646LL, v24, &v26, a1 + 200);
  if ( v14 < 0 && (a2 || v14 != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v14);
  *(_QWORD *)v24 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v28);
  *(_QWORD *)&v24[2] = v29.m128i_i64[0];
  v26 = *(_OWORD *)&off_180382298;
  v15 = (unsigned int *)(a1 + 16);
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v24, &v26, a1 + 16);
  if ( Dword < 0 && (a2 || Dword != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)Dword);
  *(_QWORD *)v24 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v28);
  *(_QWORD *)&v24[2] = v29.m128i_i64[0];
  v26 = *(_OWORD *)&off_180382258;
  v17 = Microsoft::Diagnostics::Utils::Registry::GetString(-2147483646LL, v24, &v26, a1 + 40);
  if ( v17 < 0 && (a2 || v17 != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v17);
  *(_QWORD *)v24 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v28);
  *(_QWORD *)&v24[2] = v29.m128i_i64[0];
  v26 = *(_OWORD *)&off_1803822A8;
  v18 = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, (__int128 *)v24, &v26, a1 + 32);
  if ( v18 < 0 && (a2 || v18 != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v18);
  v25[0] = 0;
  *(_QWORD *)v24 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v28);
  *(_QWORD *)&v24[2] = v29.m128i_i64[0];
  v26 = *(_OWORD *)&off_1803822C8;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v24, &v26, v25) >= 0
    && v25[0] )
  {
    v20 = 1;
    v19 = 1;
  }
  else
  {
    v19 = 0;
    v20 = 1;
  }
  a1[1] = v19;
  *(_QWORD *)v24 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v28);
  *(_QWORD *)&v24[2] = v29.m128i_i64[0];
  v26 = *(_OWORD *)&off_1803822B8;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v24, &v26, v25) < 0
    || !v25[0] )
  {
    v20 = 0;
  }
  a1[2] = v20;
  v21 = *v15;
  if ( *v15 < v27 )
    v21 = v27;
  *v15 = v21;
  if ( v21 > 0x1C20 )
    v21 = 7200;
  *v15 = v21;
  if ( *v10 > Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL() )
    *v10 = 0LL;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v28) )
    std::wstring::_Deallocate_for_capacity(v22, v28, v29.m128i_i64[1]);
  v29.m128i_i64[0] = 0LL;
  v29.m128i_i64[1] = 7LL;
  LOWORD(v28) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return 0LL;
}
