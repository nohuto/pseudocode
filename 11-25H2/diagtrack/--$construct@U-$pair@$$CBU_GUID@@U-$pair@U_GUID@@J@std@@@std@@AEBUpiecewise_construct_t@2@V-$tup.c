/*
 * XREFs of ??$construct@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$QEAU?$pair@U_GUID@@J@std@@@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$QEAU?$pair@U_GUID@@J@std@@@1@@Z @ 0x18023903C
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@U?$pair@U_GUID@@J@std@@@?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAU?$pair@U_GUID@@J@1@@Z @ 0x180238D7C (--$_Try_emplace@AEBU_GUID@@U-$pair@U_GUID@@J@std@@@-$map@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGui.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<_GUID const,std::pair<_GUID,long>>,void *>>>::construct<std::pair<_GUID const,std::pair<_GUID,long>>,std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<std::pair<_GUID,long> &&>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD **a4,
        __int64 *a5)
{
  __int64 v5; // rcx
  __int64 result; // rax

  v5 = *a5;
  *(_OWORD *)a2 = **a4;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)v5;
  result = *(unsigned int *)(v5 + 16);
  *(_DWORD *)(a2 + 32) = result;
  return result;
}
