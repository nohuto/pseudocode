/*
 * XREFs of ??$construct@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBW4PayloadType@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBW4PayloadType@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800DA964
 * Callers:
 *     ??$_Try_emplace@AEBW4PayloadType@@$$V@?$map@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@_N@1@AEBW4PayloadType@@@Z @ 0x1800DA604 (--$_Try_emplace@AEBW4PayloadType@@$$V@-$map@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$all.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>,void *>>>::construct<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>,std::piecewise_construct_t const &,std::tuple<enum PayloadType const &>,std::tuple<>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int **a4)
{
  int v4; // ecx
  __int64 result; // rax

  v4 = **a4;
  result = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_DWORD *)a2 = v4;
  return result;
}
