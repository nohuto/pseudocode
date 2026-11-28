/*
 * XREFs of ??$construct@U?$pair@$$CBJ_J@std@@U?$pair@J_J@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBJ_J@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBJ_J@std@@PEAX@std@@@1@QEAU?$pair@$$CBJ_J@1@$$QEAU?$pair@J_J@1@@Z @ 0x1802FF1CC
 * Callers:
 *     ??$_Emplace@U?$pair@J_J@std@@@?$_Tree@V?$_Tmap_traits@J_JU?$less@J@std@@V?$allocator@U?$pair@$$CBJ_J@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBJ_J@std@@PEAX@std@@_N@1@$$QEAU?$pair@J_J@1@@Z @ 0x1802FD0A0 (--$_Emplace@U-$pair@J_J@std@@@-$_Tree@V-$_Tmap_traits@J_JU-$less@J@std@@V-$allocator@U-$pair@$$C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<long const,__int64>,void *>>>::construct<std::pair<long const,__int64>,std::pair<long,__int64>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_DWORD *)a2 = *(_DWORD *)a3;
  result = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a2 + 8) = result;
  return result;
}
