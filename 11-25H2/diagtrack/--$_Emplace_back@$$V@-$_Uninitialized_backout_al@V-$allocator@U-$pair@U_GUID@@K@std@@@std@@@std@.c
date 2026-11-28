/*
 * XREFs of ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@U?$pair@U_GUID@@K@std@@@std@@@std@@QEAAXXZ @ 0x1802BB1D0
 * Callers:
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U?$pair@U_GUID@@K@std@@@std@@@std@@YAPEAU?$pair@U_GUID@@K@0@PEAU10@_KAEAV?$allocator@U?$pair@U_GUID@@K@std@@@0@@Z @ 0x1802BB394 (--$_Uninitialized_value_construct_n@V-$allocator@U-$pair@U_GUID@@K@std@@@std@@@std@@YAPEAU-$pair.c)
 * Callees:
 *     ??$construct@U?$pair@U_GUID@@K@std@@$$V@?$_Default_allocator_traits@V?$allocator@U?$pair@U_GUID@@K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@U_GUID@@K@std@@@1@QEAU?$pair@U_GUID@@K@1@@Z @ 0x1802BB434 (--$construct@U-$pair@U_GUID@@K@std@@$$V@-$_Default_allocator_traits@V-$allocator@U-$pair@U_GUID@.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<std::pair<_GUID,unsigned long>>>::_Emplace_back<>(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = std::_Default_allocator_traits<std::allocator<std::pair<_GUID,unsigned long>>>::construct<std::pair<_GUID,unsigned long>,>(
             a1,
             *(_QWORD *)(a1 + 8));
  *(_QWORD *)(v2 + 8) += 20LL;
  return result;
}
