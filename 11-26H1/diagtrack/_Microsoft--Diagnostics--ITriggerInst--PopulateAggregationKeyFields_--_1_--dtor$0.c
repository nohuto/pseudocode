/*
 * XREFs of _Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_1_::dtor$0 @ 0x18036AD37
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@QEAA@XZ @ 0x180173838 (--1-$vector@U-$pair@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@VJsonConstIterator@@@std.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 96) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 96) &= ~1u;
    return std::vector<std::pair<std::wstring_view,JsonConstIterator>>::~vector<std::pair<std::wstring_view,JsonConstIterator>>(*(__int64 **)(a2 + 448));
  }
  return result;
}
