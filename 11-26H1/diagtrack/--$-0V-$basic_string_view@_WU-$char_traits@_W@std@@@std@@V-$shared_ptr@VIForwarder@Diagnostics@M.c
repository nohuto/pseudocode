/*
 * XREFs of ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@$0A@@?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@QEAA@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800877F8
 * Callers:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x18008889C (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$shared_ptr@VIForwarder@_ea_18008889C.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 */

__int64 __fastcall std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  std::wstring::_Construct<1,wchar_t *>(a1, *a2, a2[1]);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 32) = *a3;
  *(_QWORD *)(a1 + 40) = a3[1];
  result = a1;
  *a3 = 0LL;
  a3[1] = 0LL;
  return result;
}
