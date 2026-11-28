/*
 * XREFs of ??$construct@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEB_K@2@V?$tuple@$$QEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEB_K@1@$$QEAV?$tuple@$$QEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18026C4D0
 * Callers:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEB_K@1@V?$tuple@$$QEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEB_K@1@$$QEAV?$tuple@$$QEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18026ADB8 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEB_K@1@V-$tuple@$$QEAV-$tuple@V-$basic_string@_WU-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>,void *>>>::construct<std::pair<unsigned __int64 const,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>,std::piecewise_construct_t const &,std::tuple<unsigned __int64 const &>,std::tuple<std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result> &&>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD **a4,
        __int64 *a5)
{
  __int64 v5; // rcx
  __int64 result; // rax

  v5 = *a5;
  *(_QWORD *)a2 = **a4;
  *(_DWORD *)(a2 + 8) = *(_DWORD *)v5;
  result = 7LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(v5 + 8);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(v5 + 24);
  *(_QWORD *)(v5 + 24) = 0LL;
  *(_QWORD *)(v5 + 32) = 7LL;
  *(_WORD *)(v5 + 8) = 0;
  *(_OWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(v5 + 40);
  *(_OWORD *)(a2 + 64) = *(_OWORD *)(v5 + 56);
  *(_QWORD *)(v5 + 56) = 0LL;
  *(_QWORD *)(v5 + 64) = 7LL;
  *(_WORD *)(v5 + 40) = 0;
  return result;
}
