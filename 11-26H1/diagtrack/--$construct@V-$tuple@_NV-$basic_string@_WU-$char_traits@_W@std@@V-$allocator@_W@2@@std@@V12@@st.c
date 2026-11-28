/*
 * XREFs of ??$construct@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@AEAV32@@?$_Default_allocator_traits@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@1@QEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@3@Z @ 0x18019DB18
 * Callers:
 *     ??$_Emplace_reallocate@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAV21@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@2@Z @ 0x1801BA27C (--$_Emplace_reallocate@_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@@-$vector.c)
 *     ??$emplace_back@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@1@Z @ 0x1802E24A4 (--$emplace_back@_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@@-$vector@V-$tup.c)
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Default_allocator_traits<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>::construct<std::tuple<bool,std::wstring,std::wstring>,bool,std::wstring_view &,std::wstring_view &>(
        __int64 a1,
        __int64 a2,
        char *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  char result; // al

  std::wstring::wstring(a2, a5);
  std::wstring::wstring(a2 + 32, a4);
  result = *a3;
  *(_BYTE *)(a2 + 64) = *a3;
  return result;
}
