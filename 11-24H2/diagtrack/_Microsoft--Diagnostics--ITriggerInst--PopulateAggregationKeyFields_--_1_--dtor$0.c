/*
 * XREFs of _Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_1_::dtor$0 @ 0x180375100
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@QEAA@XZ @ 0x18012DF9C (--1-$vector@U-$pair@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@VJsonConstIterator@@@std.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    std::vector<std::pair<std::wstring_view,JsonConstIterator>>::~vector<std::pair<std::wstring_view,JsonConstIterator>>(*(_QWORD *)(a2 + 456));
  }
}
