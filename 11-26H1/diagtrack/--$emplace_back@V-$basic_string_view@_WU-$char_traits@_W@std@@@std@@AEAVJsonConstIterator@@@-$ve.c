/*
 * XREFs of ??$emplace_back@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonConstIterator@@@?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAVJsonConstIterator@@@Z @ 0x1802E6280
 * Callers:
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180097058 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonIterator@@@?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@1@QEAU21@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAVJsonIterator@@@Z @ 0x18016B8A8 (--$_Emplace_reallocate@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAVJsonIterator@@.c)
 */

char *__fastcall std::vector<std::pair<std::wstring_view,JsonConstIterator>>::emplace_back<std::wstring_view,JsonConstIterator &>(
        __int64 *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  _OWORD *v4; // rdx
  __int64 v5; // rdx

  v4 = (_OWORD *)a1[1];
  if ( v4 == (_OWORD *)a1[2] )
    return std::vector<std::pair<std::wstring_view,JsonConstIterator>>::_Emplace_reallocate<std::wstring_view &,JsonIterator &>(
             a1,
             (__int64)v4,
             a2,
             a3);
  *v4 = *a2;
  v4[1] = *a3;
  v5 = a1[1];
  a1[1] = v5 + 32;
  return (char *)v5;
}
