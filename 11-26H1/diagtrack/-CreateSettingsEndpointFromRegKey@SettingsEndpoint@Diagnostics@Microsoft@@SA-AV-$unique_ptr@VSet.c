/*
 * XREFs of ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180190984
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_3_::_lambda_1_::operator() @ 0x1800131B0 (_Microsoft--Diagnostics--SettingsManager--LoadPreviouslyRegisteredSettingsEndpoints_--_3_--_lamb.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEBVSettingsType@23@AEBVSettingsPriority@23@AEBVSettingsRegistrationType@23@AEBVSettingsPayloadType@23@AEBVSettingsParseType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@$0A@@std@@YA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEBVSettingsType@Diagnostics@Microsoft@@AEBVSettingsPriority@45@AEBVSettingsRegistrationType@45@AEBVSettingsPayloadType@45@AEBVSettingsParseType@45@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1801E0458 (--$make_unique@VSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU_ea_1801E0458.c)
 *     ?_from_value_loop@SettingsPriority@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801E0794 (-_from_value_loop@SettingsPriority@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@Z.c)
 *     ?_from_value_loop@SettingsRegistrationType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801E0804 (-_from_value_loop@SettingsRegistrationType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enum.c)
 *     ?_from_value_loop@SettingsParseType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801E0874 (-_from_value_loop@SettingsParseType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@.c)
 *     ?_from_value_loop@SettingsPayloadType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801E08E4 (-_from_value_loop@SettingsPayloadType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_.c)
 *     ?_from_value_loop@SettingsType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801E0954 (-_from_value_loop@SettingsType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@F_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::CreateSettingsEndpointFromRegKey(__int64 a1, __int64 *a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  char v7; // al
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *appended; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int16 *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  __int128 *v20; // rax
  int String; // eax
  __int128 *v22; // rax
  int Dword; // eax
  __m128i v24; // xmm1
  __int128 *v25; // rax
  int v26; // eax
  __m128i v27; // xmm1
  __int128 *v28; // rax
  int v29; // eax
  __m128i v30; // xmm1
  __int128 *v31; // rax
  int v32; // eax
  __m128i v33; // xmm1
  __int128 *v34; // rax
  int v35; // eax
  __m128i v36; // xmm1
  int v38; // [rsp+20h] [rbp-E0h]
  int v39; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v40; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v41; // [rsp+70h] [rbp-90h] BYREF
  int v42; // [rsp+80h] [rbp-80h] BYREF
  int v43; // [rsp+84h] [rbp-7Ch] BYREF
  int v44; // [rsp+88h] [rbp-78h] BYREF
  int v45; // [rsp+8Ch] [rbp-74h] BYREF
  int v46[4]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v47; // [rsp+A0h] [rbp-60h] BYREF
  int v48; // [rsp+B0h] [rbp-50h] BYREF
  int v49; // [rsp+B4h] [rbp-4Ch] BYREF
  int v50; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v51[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v52[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v53; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v54; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v55; // [rsp+F8h] [rbp-8h]
  PVOID v56[4]; // [rsp+100h] [rbp+0h] BYREF
  __int16 Src[24]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  *(_QWORD *)&v47 = a1;
  v4 = a2[1];
  v5 = *a2;
  v6 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*a2, v4, 0LL, 0x2Eu);
  if ( v6 - 1 > 0xFFFFFFFFFFFFFFFDuLL || (v7 = 0, v6 >= v4 - 1) )
    v7 = 1;
  if ( v7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x80070057LL,
      v38);
  v8 = v6;
  if ( v4 < v6 )
    v8 = v4;
  v52[0] = v5;
  v52[1] = v8;
  v9 = v6 + 1;
  if ( v4 < v6 + 1 )
  {
    std::_Xout_of_range("invalid string_view position");
    __debugbreak();
  }
  v10 = v4 - v9;
  v11 = -1LL;
  if ( v10 != -1 )
    v11 = v10;
  v51[0] = v5 + 2 * v9;
  v51[1] = v11;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v40 = *(_OWORD *)&off_180390F10;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v40, v12, v13);
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v15, v16);
  v40 = *(_OWORD *)a2;
  Microsoft::Diagnostics::WideStringStream::AppendString(v17, &v40, v18, v19);
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  std::wstring::_Take_contents(&v53, (__int64)Src);
  std::wstring::wstring(v56);
  v20 = &v53;
  if ( v55 > 7 )
    v20 = (__int128 *)v53;
  v40 = *(_OWORD *)&off_180390EB0;
  *(_QWORD *)&v47 = v20;
  *((_QWORD *)&v47 + 1) = v54;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v47, &v40, v56);
  if ( String < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)String,
      v38);
  v42 = 0;
  v22 = &v53;
  if ( v55 > 7 )
    v22 = (__int128 *)v53;
  v40 = *(_OWORD *)&off_180393918;
  *(_QWORD *)&v47 = v22;
  *((_QWORD *)&v47 + 1) = v54;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v47, &v40, &v42);
  if ( Dword < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)Dword,
      v38);
  v24 = *(__m128i *)Microsoft::Diagnostics::SettingsType::_from_value_loop(&v41, (unsigned __int16)v42, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v24) )
  {
    LOBYTE(v39) = 1;
    HIWORD(v39) = word_1803CB5CC[_mm_srli_si128(v24, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v39) = 0;
    HIWORD(v39) = 0;
  }
  LODWORD(v47) = v39;
  if ( !(_BYTE)v39 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v38);
  v43 = 0;
  v25 = &v53;
  if ( v55 > 7 )
    v25 = (__int128 *)v53;
  v41 = *(_OWORD *)&off_180393928;
  *(_QWORD *)&v40 = v25;
  *((_QWORD *)&v40 + 1) = v54;
  v26 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v40, &v41, &v43);
  if ( v26 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x92,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v26,
      v38);
  v27 = *(__m128i *)Microsoft::Diagnostics::SettingsPriority::_from_value_loop(&v41, (unsigned __int16)v43, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v27) )
  {
    LOBYTE(v39) = 1;
    HIWORD(v39) = word_1803CAEC4[_mm_srli_si128(v27, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v39) = 0;
    HIWORD(v39) = 0;
  }
  v50 = v39;
  if ( !(_BYTE)v39 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x94,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v38);
  v44 = 0;
  v28 = &v53;
  if ( v55 > 7 )
    v28 = (__int128 *)v53;
  v41 = *(_OWORD *)&off_180393938;
  *(_QWORD *)&v40 = v28;
  *((_QWORD *)&v40 + 1) = v54;
  v29 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v40, &v41, &v44);
  if ( v29 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x97,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v29,
      v38);
  v30 = *(__m128i *)Microsoft::Diagnostics::SettingsRegistrationType::_from_value_loop(&v41, (unsigned __int16)v44, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v30) )
  {
    LOBYTE(v39) = 1;
    HIWORD(v39) = word_1803CAED0[_mm_srli_si128(v30, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v39) = 0;
    HIWORD(v39) = 0;
  }
  v49 = v39;
  if ( !(_BYTE)v39 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x99,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v38);
  v45 = 0;
  v31 = &v53;
  if ( v55 > 7 )
    v31 = (__int128 *)v53;
  v41 = *(_OWORD *)&off_180393948;
  *(_QWORD *)&v40 = v31;
  *((_QWORD *)&v40 + 1) = v54;
  v32 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v40, &v41, &v45);
  if ( v32 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v32,
      v38);
  v33 = *(__m128i *)Microsoft::Diagnostics::SettingsPayloadType::_from_value_loop(&v41, (unsigned __int16)v45, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v33) )
  {
    LOBYTE(v39) = 1;
    HIWORD(v39) = word_1803CB5A4[_mm_srli_si128(v33, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v39) = 0;
    HIWORD(v39) = 0;
  }
  v48 = v39;
  if ( !(_BYTE)v39 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v38);
  v46[0] = 0;
  v34 = &v53;
  if ( v55 > 7 )
    v34 = (__int128 *)v53;
  v41 = *(_OWORD *)&off_180393958;
  *(_QWORD *)&v40 = v34;
  *((_QWORD *)&v40 + 1) = v54;
  v35 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v40, &v41, v46);
  if ( v35 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v35,
      v38);
  v36 = *(__m128i *)Microsoft::Diagnostics::SettingsParseType::_from_value_loop(&v41, LOWORD(v46[0]), 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v36) )
  {
    LOBYTE(v39) = 1;
    HIWORD(v39) = word_1803CB5A0[_mm_srli_si128(v36, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v39) = 0;
    HIWORD(v39) = 0;
  }
  if ( !(_BYTE)v39 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x8007000DLL,
      v38);
  std::make_unique<Microsoft::Diagnostics::SettingsEndpoint,std::wstring_view &,std::wstring_view &,Microsoft::Diagnostics::SettingsType const &,Microsoft::Diagnostics::SettingsPriority const &,Microsoft::Diagnostics::SettingsRegistrationType const &,Microsoft::Diagnostics::SettingsPayloadType const &,Microsoft::Diagnostics::SettingsParseType const &,std::wstring &,0>(
    a1,
    (unsigned int)v52,
    (unsigned int)v51,
    (unsigned int)&v47 + 2,
    (__int64)&v50 + 2,
    (__int64)&v49 + 2,
    (__int64)&v48 + 2,
    (__int64)&v39 + 2,
    (__int64)v56);
  std::wstring::_Tidy_deallocate((__int64)v56);
  std::wstring::_Tidy_deallocate((__int64)&v53);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a1;
}
