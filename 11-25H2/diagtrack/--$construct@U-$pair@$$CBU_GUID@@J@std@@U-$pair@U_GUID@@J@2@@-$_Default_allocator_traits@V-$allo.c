/*
 * XREFs of ??$construct@U?$pair@$$CBU_GUID@@J@std@@U?$pair@U_GUID@@J@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@J@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@J@std@@PEAX@std@@@1@QEAU?$pair@$$CBU_GUID@@J@1@$$QEAU?$pair@U_GUID@@J@1@@Z @ 0x1802FDBD0
 * Callers:
 *     ??$_Emplace@U?$pair@U_GUID@@J@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@JULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@J@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@J@std@@PEAX@std@@_N@1@$$QEAU?$pair@U_GUID@@J@1@@Z @ 0x1802FBBD4 (--$_Emplace@U-$pair@U_GUID@@J@std@@@-$_Tree@V-$_Tmap_traits@U_GUID@@JULessGuid@@V-$allocator@U-$.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<_GUID const,long>,void *>>>::construct<std::pair<_GUID const,long>,std::pair<_GUID,long>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_OWORD *)a2 = *(_OWORD *)a3;
  result = *(unsigned int *)(a3 + 16);
  *(_DWORD *)(a2 + 16) = result;
  return result;
}
