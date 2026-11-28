/*
 * XREFs of ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180207F10
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_3_::_lambda_1_::operator() @ 0x180206280 (_Microsoft--Diagnostics--SettingsManager--LoadPreviouslyRegisteredSettingsEndpoints_--_3_--_lamb.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180024028 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800742B0 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18010FE1C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEBVSettingsType@23@AEBVSettingsPriority@23@AEBVSettingsRegistrationType@23@AEBVSettingsPayloadType@23@AEBVSettingsParseType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEBVSettingsType@Diagnostics@Microsoft@@AEBVSettingsPriority@45@AEBVSettingsRegistrationType@45@AEBVSettingsPayloadType@45@AEBVSettingsParseType@45@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1802049A4 (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU_ea_1802049A4.c)
 *     ?_from_value_loop@SettingsParseType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x18020DA80 (-_from_value_loop@SettingsParseType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@.c)
 *     ?_from_value_loop@SettingsPayloadType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x18020DAF0 (-_from_value_loop@SettingsPayloadType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_.c)
 *     ?_from_value_loop@SettingsPriority@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x18020DB60 (-_from_value_loop@SettingsPriority@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@Z.c)
 *     ?_from_value_loop@SettingsRegistrationType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x18020DBD0 (-_from_value_loop@SettingsRegistrationType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enum.c)
 *     ?_from_value_loop@SettingsType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x18020DC40 (-_from_value_loop@SettingsType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::Diagnostics::SettingsEndpoint::CreateSettingsEndpointFromRegKey(__int64 *a1, __int64 a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // r10
  char v6; // al
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *appended; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  int String; // eax
  int Dword; // eax
  __m128i v17; // xmm1
  int v18; // eax
  __m128i v19; // xmm1
  int v20; // eax
  __m128i v21; // xmm1
  int v22; // eax
  __m128i v23; // xmm1
  int v24; // eax
  __m128i v25; // xmm1
  int v27; // [rsp+20h] [rbp-E0h]
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+54h] [rbp-ACh] BYREF
  int v30; // [rsp+58h] [rbp-A8h] BYREF
  int v31; // [rsp+5Ch] [rbp-A4h] BYREF
  int v32; // [rsp+60h] [rbp-A0h] BYREF
  int v33[3]; // [rsp+64h] [rbp-9Ch] BYREF
  __int128 v34; // [rsp+70h] [rbp-90h] BYREF
  __int128 v35; // [rsp+80h] [rbp-80h] BYREF
  __int128 v36; // [rsp+90h] [rbp-70h] BYREF
  int v37; // [rsp+A0h] [rbp-60h] BYREF
  int v38; // [rsp+A4h] [rbp-5Ch] BYREF
  int v39; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v40[24]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v41; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v42; // [rsp+D8h] [rbp-28h] BYREF
  _OWORD v43[2]; // [rsp+E8h] [rbp-18h] BYREF
  _OWORD v44[2]; // [rsp+108h] [rbp+8h] BYREF
  __int128 Src; // [rsp+128h] [rbp+28h] BYREF
  __m128i si128; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  *(_QWORD *)&v35 = a1;
  v4 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a2, *(_QWORD *)(a2 + 8), 0LL, 46);
  if ( v4 - 1 > 0xFFFFFFFFFFFFFFFDuLL || (v6 = 0, v4 >= v5 - 1) )
    v6 = 1;
  if ( v6 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      127LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x80070057LL,
      v27);
  std::wstring_view::substr((__int64 *)a2, &v42, 0LL, v4);
  std::wstring_view::substr((__int64 *)a2, &v41, v4 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v35 = *(_OWORD *)&off_180380248;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v35, v7, v8);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v10, v11);
  v35 = *(_OWORD *)a2;
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v35, v13, v14);
  v43[0] = Src;
  v43[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v44[0] = 0LL;
  v44[1] = si128;
  LOWORD(v44[0]) = 0;
  v35 = *(_OWORD *)&off_180380288;
  v34 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v43);
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v34, &v35, (__int64)v44);
  if ( String < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      138LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)String,
      v27);
  v29 = 0;
  v34 = *(_OWORD *)&off_1803847B0;
  v35 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v43);
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v35, &v34, &v29);
  if ( Dword < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      141LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)Dword,
      v27);
  v17 = *(__m128i *)Microsoft::Diagnostics::SettingsType::_from_value_loop(&v36, (unsigned __int16)v29, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v17) )
  {
    LOBYTE(v28) = 1;
    HIWORD(v28) = word_1803CB0D4[_mm_srli_si128(v17, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v28) = 0;
    HIWORD(v28) = 0;
  }
  LODWORD(v35) = v28;
  if ( !(_BYTE)v28 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      143LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v27);
  v30 = 0;
  v34 = *(_OWORD *)&off_1803847D0;
  v36 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v43);
  v18 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v36, &v34, &v30);
  if ( v18 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      146LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v18,
      v27);
  v19 = *(__m128i *)Microsoft::Diagnostics::SettingsPriority::_from_value_loop(v40, (unsigned __int16)v30, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v19) )
  {
    LOBYTE(v28) = 1;
    HIWORD(v28) = word_1803CB0D8[_mm_srli_si128(v19, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v28) = 0;
    HIWORD(v28) = 0;
  }
  v39 = v28;
  if ( !(_BYTE)v28 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      148LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v27);
  v31 = 0;
  v36 = *(_OWORD *)&off_1803847E0;
  v34 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v43);
  v20 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v34, &v36, &v31);
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      151LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v20,
      v27);
  v21 = *(__m128i *)Microsoft::Diagnostics::SettingsRegistrationType::_from_value_loop(v40, (unsigned __int16)v31, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v21) )
  {
    LOBYTE(v28) = 1;
    HIWORD(v28) = word_1803CB0E0[_mm_srli_si128(v21, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v28) = 0;
    HIWORD(v28) = 0;
  }
  v38 = v28;
  if ( !(_BYTE)v28 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      153LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v27);
  v32 = 0;
  v36 = *(_OWORD *)&off_1803847C0;
  v34 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v43);
  v22 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v34, &v36, &v32);
  if ( v22 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      156LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v22,
      v27);
  v23 = *(__m128i *)Microsoft::Diagnostics::SettingsPayloadType::_from_value_loop(v40, (unsigned __int16)v32, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v23) )
  {
    LOBYTE(v28) = 1;
    HIWORD(v28) = word_1803CB0EC[_mm_srli_si128(v23, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v28) = 0;
    HIWORD(v28) = 0;
  }
  v37 = v28;
  if ( !(_BYTE)v28 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      158LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v27);
  v33[0] = 0;
  v36 = *(_OWORD *)&off_1803847F0;
  v34 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v43);
  v24 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v34, &v36, v33);
  if ( v24 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      161LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v24,
      v27);
  v25 = *(__m128i *)Microsoft::Diagnostics::SettingsParseType::_from_value_loop(v40, LOWORD(v33[0]), 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v25) )
  {
    LOBYTE(v28) = 1;
    HIWORD(v28) = word_1803CB0F4[_mm_srli_si128(v25, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v28) = 0;
    HIWORD(v28) = 0;
  }
  if ( !(_BYTE)v28 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      163LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v27);
  std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring_view &,std::wstring_view &,Microsoft::Diagnostics::SettingsType const &,Microsoft::Diagnostics::SettingsPriority const &,Microsoft::Diagnostics::SettingsRegistrationType const &,Microsoft::Diagnostics::SettingsPayloadType const &,Microsoft::Diagnostics::SettingsParseType const &,std::wstring &,0>(
    a1,
    &v42,
    &v41,
    (__int16 *)&v35 + 1,
    (__int64)&v39 + 2,
    (__int64)&v38 + 2,
    (__int64)&v37 + 2,
    (__int16 *)&v28 + 1,
    (__int64)v44);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a1;
}
