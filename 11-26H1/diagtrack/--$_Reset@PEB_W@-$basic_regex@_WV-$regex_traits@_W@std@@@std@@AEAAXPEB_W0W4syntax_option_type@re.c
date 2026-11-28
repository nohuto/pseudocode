/*
 * XREFs of ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@@Z @ 0x1800C29E0
 * Callers:
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constants@1@@Z @ 0x1800BF42C (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_W_KW4syntax_option_type@regex_constant.c)
 *     ??$?0U?$char_traits@_W@std@@V?$allocator@_W@1@@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x180128ED0 (--$-0U-$char_traits@_W@std@@V-$allocator@_W@1@@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEA.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_WW4syntax_option_type@regex_constants@1@@Z @ 0x180128F38 (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_WW4syntax_option_type@regex_constants@.c)
 *     ?FindMostNarrowAllowedRule@FileRulesManager@Diagnostics@Microsoft@@QEAA?AV?$optional@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180128F9C (-FindMostNarrowAllowedRule@FileRulesManager@Diagnostics@Microsoft@@QEAA-AV-$optional@U-$pair@V-$.c)
 *     ?CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18012B808 (-CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18005B6A0 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C2A50 (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ??0?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$regex_traits@_W@1@PEB_W1W4syntax_option_type@regex_constants@1@@Z @ 0x1800C2AB8 (--0-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAA@AEBV-$regex_traits@_W@1@PEB_W1W4syntax_op.c)
 *     ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1800C2BCC (-_Compile@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Reset<wchar_t const *>(
        __int64 *a1,
        int a2,
        int a3,
        int a4)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  _BYTE v8[32]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v9[15]; // [rsp+50h] [rbp-78h] BYREF

  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>(
    (unsigned int)v8,
    (_DWORD)a1 + 8,
    a2,
    a3,
    a4);
  v5 = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Compile(v8);
  v6 = v5;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 44));
  std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(a1);
  *a1 = v6;
  return std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>(v9);
}
