/*
 * XREFs of ??$construct@V?$tuple@J_J@std@@AEBJAEB_J@?$_Default_allocator_traits@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@J_J@std@@@1@QEAV?$tuple@J_J@1@AEBJAEB_J@Z @ 0x1802FF360
 * Callers:
 *     ??$_Emplace_reallocate@AEBJAEB_J@?$vector@V?$tuple@J_J@std@@V?$allocator@V?$tuple@J_J@std@@@2@@std@@AEAAPEAV?$tuple@J_J@1@QEAV21@AEBJAEB_J@Z @ 0x1802FDA0C (--$_Emplace_reallocate@AEBJAEB_J@-$vector@V-$tuple@J_J@std@@V-$allocator@V-$tuple@J_J@std@@@2@@s.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::tuple<long,__int64>>>::construct<std::tuple<long,__int64>,long const &,__int64 const &>(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        _QWORD *a4)
{
  __int64 result; // rax

  *(_QWORD *)a2 = *a4;
  result = *a3;
  *(_DWORD *)(a2 + 8) = result;
  return result;
}
