/*
 * XREFs of ??$_Emplace_back@V?$tuple@J_J@std@@@?$_Uninitialized_backout_al@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@QEAAX$$QEAV?$tuple@J_J@1@@Z @ 0x1802FD4CC
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@YAPEAV?$tuple@J_J@0@QEAV10@0PEAV10@AEAV?$allocator@V?$tuple@J_J@std@@@0@@Z @ 0x1802FEB58 (--$_Uninitialized_move@PEAV-$tuple@J_J@std@@V-$allocator@V-$tuple@J_J@std@@@2@@std@@YAPEAV-$tupl.c)
 * Callees:
 *     ??$construct@V?$tuple@J_J@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@J_J@std@@@1@QEAV?$tuple@J_J@1@$$QEAV31@@Z @ 0x1802FF374 (--$construct@V-$tuple@J_J@std@@V12@@-$_Default_allocator_traits@V-$allocator@V-$tuple@J_J@std@@@.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<std::tuple<long,__int64>>>::_Emplace_back<std::tuple<long,__int64>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = std::_Default_allocator_traits<std::allocator<std::tuple<long,__int64>>>::construct<std::tuple<long,__int64>,std::tuple<long,__int64>>(
             a1,
             *(_QWORD *)(a1 + 8),
             a2);
  *(_QWORD *)(v3 + 8) += 16LL;
  return result;
}
