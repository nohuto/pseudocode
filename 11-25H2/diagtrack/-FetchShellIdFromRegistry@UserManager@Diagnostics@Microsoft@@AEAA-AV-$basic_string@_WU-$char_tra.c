/*
 * XREFs of ?FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18015892C
 * Callers:
 *     ?GetShellId@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18008E70C (-GetShellId@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180024028 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180079090 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18007A824 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::UserManager::FetchShellIdFromRegistry(__int64 a1, __int64 a2, __int128 *a3)
{
  int String; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  __int128 v11; // [rsp+38h] [rbp-59h] BYREF
  __int128 v12; // [rsp+48h] [rbp-49h] BYREF
  __int64 v13; // [rsp+58h] [rbp-39h]
  __int128 Src; // [rsp+60h] [rbp-31h] BYREF
  __m128i si128; // [rsp+70h] [rbp-21h]
  __int128 v16; // [rsp+80h] [rbp-11h] BYREF
  __m128i v17; // [rsp+90h] [rbp-1h]
  __int128 v18; // [rsp+A0h] [rbp+Fh] BYREF
  __int128 v19; // [rsp+B0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v13 = a2;
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  *(_QWORD *)&v12 = L"TelemetryID";
  *((_QWORD *)&v12 + 1) = 11LL;
  v18 = 0LL;
  v19 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v18, L"\\", 1uLL);
  v11 = *a3;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::append<std::wstring_view,0>(&Src, &v11);
  std::wstring::append(&Src, (__int64)&v18);
  v11 = *(_OWORD *)&Microsoft::Diagnostics::UserManager::k_shellIdRegKeyPath;
  v16 = Src;
  v17 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::append<std::wstring_view,0>(&v16, &v11);
  *(_QWORD *)&v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v16);
  *((_QWORD *)&v11 + 1) = v17.m128i_i64[0];
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_USERS, &v11, &v12, a2);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v16) )
    std::wstring::_Deallocate_for_capacity(v6, v16, v17.m128i_i64[1]);
  v17 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v16) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v7, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v18) )
    std::wstring::_Deallocate_for_capacity(v8, v18, *((_QWORD *)&v19 + 1));
  if ( String < 0 )
  {
    *(_QWORD *)&v11 = L"TelemetryID";
    *((_QWORD *)&v11 + 1) = 11LL;
    v12 = *(_OWORD *)&Microsoft::Diagnostics::UserManager::k_shellIdRegKeyPath;
    v9 = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v12, &v11, a2);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4DA,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v9);
  }
  return a2;
}
