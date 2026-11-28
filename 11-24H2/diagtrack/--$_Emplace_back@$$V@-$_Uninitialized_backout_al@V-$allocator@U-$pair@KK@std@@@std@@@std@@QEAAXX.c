/*
 * XREFs of ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@U?$pair@KK@std@@@std@@@std@@QEAAXXZ @ 0x18023995C
 * Callers:
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U?$pair@KK@std@@@std@@@std@@YAPEAU?$pair@KK@0@PEAU10@_KAEAV?$allocator@U?$pair@KK@std@@@0@@Z @ 0x18023A224 (--$_Uninitialized_value_construct_n@V-$allocator@U-$pair@KK@std@@@std@@@std@@YAPEAU-$pair@KK@0@P.c)
 * Callees:
 *     ??$construct@U?$pair@KK@std@@$$V@?$_Default_allocator_traits@V?$allocator@U?$pair@KK@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@KK@std@@@1@QEAU?$pair@KK@1@@Z @ 0x18023A40C (--$construct@U-$pair@KK@std@@$$V@-$_Default_allocator_traits@V-$allocator@U-$pair@KK@std@@@std@@.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<std::pair<unsigned long,unsigned long>>>::_Emplace_back<>(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = std::_Default_allocator_traits<std::allocator<std::pair<unsigned long,unsigned long>>>::construct<std::pair<unsigned long,unsigned long>,>(
             a1,
             *(_QWORD *)(a1 + 8));
  *(_QWORD *)(v2 + 8) += 8LL;
  return result;
}
