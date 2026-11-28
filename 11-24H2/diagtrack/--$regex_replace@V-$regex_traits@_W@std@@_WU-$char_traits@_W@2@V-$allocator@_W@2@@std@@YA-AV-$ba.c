/*
 * XREFs of ??$regex_replace@V?$regex_traits@_W@std@@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@PEB_WW4match_flag_type@regex_constants@0@@Z @ 0x180177A9C
 * Callers:
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18034974C (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEB_WV?$regex_traits@_W@2@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@V10@PEB_W1AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x180177B94 (--$_Regex_replace1@V-$back_insert_iterator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::regex_replace<std::regex_traits<wchar_t>,wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v6; // eax
  int v7; // r9d
  __int64 v8; // rcx
  char v10; // [rsp+50h] [rbp-48h] BYREF
  __int128 v11; // [rsp+58h] [rbp-40h] BYREF
  __int128 v12; // [rsp+68h] [rbp-30h]

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  v11 = 0LL;
  v12 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v11, L"\\$&", 3uLL);
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  std::_Regex_replace1<std::back_insert_iterator<std::wstring>,wchar_t const *,std::regex_traits<wchar_t>,wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(
    (unsigned int)&v10,
    a1,
    v6,
    v7,
    a3,
    (__int64)&v11);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v11) )
    std::wstring::_Deallocate_for_capacity(v8, v11, *((_QWORD *)&v12 + 1));
  return a1;
}
