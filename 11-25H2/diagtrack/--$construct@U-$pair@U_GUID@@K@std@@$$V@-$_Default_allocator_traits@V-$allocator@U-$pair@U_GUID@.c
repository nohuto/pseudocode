/*
 * XREFs of ??$construct@U?$pair@U_GUID@@K@std@@$$V@?$_Default_allocator_traits@V?$allocator@U?$pair@U_GUID@@K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@U_GUID@@K@std@@@1@QEAU?$pair@U_GUID@@K@1@@Z @ 0x1802BB434
 * Callers:
 *     ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@U?$pair@U_GUID@@K@std@@@std@@@std@@QEAAXXZ @ 0x1802BB1D0 (--$_Emplace_back@$$V@-$_Uninitialized_backout_al@V-$allocator@U-$pair@U_GUID@@K@std@@@std@@@std@.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Default_allocator_traits<std::allocator<std::pair<_GUID,unsigned long>>>::construct<std::pair<_GUID,unsigned long>,>(
        __int64 a1,
        __int64 a2)
{
  *(_OWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
}
