/*
 * XREFs of ??$construct@U?$pair@KK@std@@$$V@?$_Default_allocator_traits@V?$allocator@U?$pair@KK@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@KK@std@@@1@QEAU?$pair@KK@1@@Z @ 0x18023A40C
 * Callers:
 *     ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@U?$pair@KK@std@@@std@@@std@@QEAAXXZ @ 0x18023995C (--$_Emplace_back@$$V@-$_Uninitialized_backout_al@V-$allocator@U-$pair@KK@std@@@std@@@std@@QEAAXX.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Default_allocator_traits<std::allocator<std::pair<unsigned long,unsigned long>>>::construct<std::pair<unsigned long,unsigned long>,>(
        __int64 a1,
        _DWORD *a2)
{
  *a2 = 0;
  a2[1] = 0;
}
