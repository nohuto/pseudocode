/*
 * XREFs of ??$construct@_KAEBE@?$_Default_allocator_traits@V?$allocator@_K@std@@@std@@SAXAEAV?$allocator@_K@1@QEA_KAEBE@Z @ 0x180317538
 * Callers:
 *     ??$_Emplace_back@AEBE@?$_Uninitialized_backout_al@V?$allocator@_K@std@@@std@@QEAAXAEBE@Z @ 0x180317514 (--$_Emplace_back@AEBE@-$_Uninitialized_backout_al@V-$allocator@_K@std@@@std@@QEAAXAEBE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<unsigned __int64>>::construct<unsigned __int64,unsigned char const &>(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 *a3)
{
  __int64 result; // rax

  result = *a3;
  *a2 = result;
  return result;
}
