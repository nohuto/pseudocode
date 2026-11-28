/*
 * XREFs of ??$construct@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@2@AEAJ@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@1@QEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAJ@Z @ 0x1801935C8
 * Callers:
 *     ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAJ@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@1@QEAU21@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAJ@Z @ 0x180193450 (--$_Emplace_reallocate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAJ@-$vector@U-$pair.c)
 *     ??$emplace_back@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAJ@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAJ@Z @ 0x180234410 (--$emplace_back@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAJ@-$vector@U-$pair@V-$bas.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::pair<std::wstring,long>>>::construct<std::pair<std::wstring,long>,std::wstring_view,long &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 result; // rax

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  std::wstring::_Construct<1,wchar_t *>((_QWORD *)a2, *(const void **)a3, *(_QWORD *)(a3 + 8));
  result = *a4;
  *(_DWORD *)(a2 + 32) = result;
  return result;
}
