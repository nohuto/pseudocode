/*
 * XREFs of ?CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18012B808
 * Callers:
 *     ?Evaluate@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@6@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x180095E20 (-Evaluate@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAUScriptTriggerSelector@23@AEBV-$map@U-$p.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@@Z @ 0x1800C29E0 (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 *     ??0?$regex_traits@_W@std@@QEAA@XZ @ 0x1801294F4 (--0-$regex_traits@_W@std@@QEAA@XZ.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x18012B770 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ?_Throw_bad_variant_access@std@@YAXXZ @ 0x1801F5940 (-_Throw_bad_variant_access@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$regex_match@U?$char_traits@_W@std@@V?$allocator@_W@2@_WV?$regex_traits@_W@2@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18026B724 (--$regex_match@U-$char_traits@_W@std@@V-$allocator@_W@2@_WV-$regex_traits@_W@2@@std@@YA_NAEBV-$b.c)
 *     ??$?4AEB_K$0A@$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEB_K@Z @ 0x1802D4FA4 (--$-4AEB_K$0A@$0A@@-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 *     ??$regex_search@U?$char_traits@_W@std@@V?$allocator@_W@2@_WV?$regex_traits@_W@2@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1802D5D24 (--$regex_search@U-$char_traits@_W@std@@V-$allocator@_W@2@_WV-$regex_traits@_W@2@@std@@YA_NAEBV-$.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterFunction::CallRegexFunction(__m128i *a1, _QWORD *a2, __int64 a3)
{
  __int64 *v6; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  __int128 *v11; // rcx
  __int128 *v12; // rdx
  __int64 v13; // r8
  unsigned __int64 v14; // xmm0_8
  char v15; // al
  __int64 v16; // r8
  unsigned __int64 v17; // xmm0_8
  void *v18; // rdx
  __int64 v19; // [rsp+28h] [rbp-90h] BYREF
  _QWORD v20[4]; // [rsp+30h] [rbp-88h] BYREF
  __int128 v21; // [rsp+50h] [rbp-68h] BYREF
  __int128 v22; // [rsp+60h] [rbp-58h]
  _OWORD v23[2]; // [rsp+70h] [rbp-48h] BYREF

  v6 = (__int64 *)*a2;
  if ( a2[1] - (_QWORD)v6 != 80LL )
    return 2277838928LL;
  if ( *((_BYTE *)v6 + 32) )
    std::_Throw_bad_variant_access();
  memset(v23, 0, sizeof(v23));
  v8 = v6[2];
  if ( (unsigned __int64)v6[3] > 7 )
    v6 = (__int64 *)*v6;
  std::wstring::_Construct<2,wchar_t const *>(v23, v6, v8);
  v9 = *a2 + 40LL;
  if ( *(_BYTE *)(*a2 + 72LL) )
    std::_Throw_bad_variant_access();
  v21 = 0LL;
  v22 = 0LL;
  v10 = *(_QWORD *)(v9 + 16);
  if ( *(_QWORD *)(v9 + 24) > 7uLL )
    v9 = *(_QWORD *)v9;
  std::wstring::_Construct<2,wchar_t const *>(&v21, (_OWORD *)v9, v10);
  v19 = 0LL;
  std::regex_traits<wchar_t>::regex_traits<wchar_t>(v20);
  v11 = &v21;
  if ( *((_QWORD *)&v22 + 1) > 7uLL )
    LODWORD(v11) = v21;
  v12 = &v21;
  if ( *((_QWORD *)&v22 + 1) > 7uLL )
    LODWORD(v12) = v21;
  std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Reset<wchar_t const *>(
    &v19,
    (int)v12,
    (_DWORD)v11 + 2 * v22,
    256);
  v13 = 8LL;
  v14 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( v14 <= 8 )
    v13 = v14;
  if ( (unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"contains", v13) || (_DWORD)v14 != 8 )
  {
    v16 = 5LL;
    v17 = _mm_srli_si128(*a1, 8).m128i_u64[0];
    if ( v17 <= 5 )
      v16 = v17;
    if ( (unsigned int)_o__wcsnicmp(a1->m128i_i64[0], L"match", v16) || (_DWORD)v17 != 5 )
    {
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(&v19);
      std::wstring::_Tidy_deallocate((__int64)&v21);
      std::wstring::_Tidy_deallocate((__int64)v23);
      return 2277838928LL;
    }
    v15 = std::regex_match<std::char_traits<wchar_t>,std::allocator<wchar_t>,wchar_t,std::regex_traits<wchar_t>>(
            v23,
            &v19);
  }
  else
  {
    v15 = std::regex_search<std::char_traits<wchar_t>,std::allocator<wchar_t>,wchar_t,std::regex_traits<wchar_t>>(
            v23,
            &v19);
  }
  v18 = &unk_1803C7928;
  if ( !v15 )
    v18 = &unk_1803C7930;
  std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<unsigned __int64 const &,0,0>(a3, v18);
  std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(&v19);
  std::wstring::_Tidy_deallocate((__int64)&v21);
  std::wstring::_Tidy_deallocate((__int64)v23);
  return 0LL;
}
