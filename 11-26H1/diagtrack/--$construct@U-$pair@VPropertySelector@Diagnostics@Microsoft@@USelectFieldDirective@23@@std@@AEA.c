/*
 * XREFs of ??$construct@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@45@@?$_Default_allocator_traits@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@1@QEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@56@@Z @ 0x1802CB584
 * Callers:
 *     ??$_Emplace_reallocate@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@QEAU21@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@45@@Z @ 0x1802CAF78 (--$_Emplace_reallocate@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@-$v.c)
 *     ??$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAAEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@45@@Z @ 0x1802CB5FC (--$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@-$vector@U.c)
 * Callees:
 *     ??0PropertySelector@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1802CB824 (--0PropertySelector@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>::construct<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>,Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
        __int64 a1,
        Microsoft::Diagnostics::PropertySelector *a2,
        const struct Microsoft::Diagnostics::PropertySelector *a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax

  Microsoft::Diagnostics::PropertySelector::PropertySelector(a2, a3);
  result = *a4;
  *((_WORD *)a2 + 12) = result;
  return result;
}
