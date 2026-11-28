/*
 * XREFs of ?allocate@?$allocator@J@std@@QEAAPEAJ_K@Z @ 0x18016778C
 * Callers:
 *     ??$_Construct_n@PEBJPEBJ@?$vector@JV?$allocator@J@std@@@std@@AEAAX_K$$QEAPEBJ1@Z @ 0x1801676EC (--$_Construct_n@PEBJPEBJ@-$vector@JV-$allocator@J@std@@@std@@AEAAX_K$$QEAPEBJ1@Z.c)
 *     ??$_Emplace_reallocate@J@?$vector@JV?$allocator@J@std@@@std@@AEAAPEAJQEAJ$$QEAJ@Z @ 0x180199E34 (--$_Emplace_reallocate@J@-$vector@JV-$allocator@J@std@@@std@@AEAAPEAJQEAJ$$QEAJ@Z.c)
 *     ??$_Reallocate@$00@?$vector@JV?$allocator@J@std@@@std@@AEAAXAEA_K@Z @ 0x1802C7A88 (--$_Reallocate@$00@-$vector@JV-$allocator@J@std@@@std@@AEAAXAEA_K@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

__int64 __fastcall std::allocator<long>::allocate(__int64 a1, unsigned __int64 a2)
{
  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  return std::_Allocate<16,std::_Default_allocate_traits>(4 * a2);
}
