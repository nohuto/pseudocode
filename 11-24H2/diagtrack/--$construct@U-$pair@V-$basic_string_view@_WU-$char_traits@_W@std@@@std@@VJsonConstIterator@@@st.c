/*
 * XREFs of ??$construct@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@AEAVJsonIterator@@@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@1@QEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAVJsonIterator@@@Z @ 0x1802BA5FC
 * Callers:
 *     ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonIterator@@@?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@1@QEAU21@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAVJsonIterator@@@Z @ 0x180117F94 (--$_Emplace_reallocate@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAVJsonIterator@@.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Default_allocator_traits<std::allocator<std::pair<std::wstring_view,JsonConstIterator>>>::construct<std::pair<std::wstring_view,JsonConstIterator>,std::wstring_view &,JsonIterator &>(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        _OWORD *a4)
{
  *a2 = *a3;
  a2[1] = *a4;
}
