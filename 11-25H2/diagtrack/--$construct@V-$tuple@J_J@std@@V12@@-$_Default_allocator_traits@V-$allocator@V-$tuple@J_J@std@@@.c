/*
 * XREFs of ??$construct@V?$tuple@J_J@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@J_J@std@@@1@QEAV?$tuple@J_J@1@$$QEAV31@@Z @ 0x1802FDC94
 * Callers:
 *     ??$_Emplace_back@V?$tuple@J_J@std@@@?$_Uninitialized_backout_al@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@QEAAX$$QEAV?$tuple@J_J@1@@Z @ 0x1802FBDEC (--$_Emplace_back@V-$tuple@J_J@std@@@-$_Uninitialized_backout_al@V-$allocator@V-$tuple@J_J@std@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::tuple<long,__int64>>>::construct<std::tuple<long,__int64>,std::tuple<long,__int64>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a2 = *(_QWORD *)a3;
  result = *(unsigned int *)(a3 + 8);
  *(_DWORD *)(a2 + 8) = result;
  return result;
}
