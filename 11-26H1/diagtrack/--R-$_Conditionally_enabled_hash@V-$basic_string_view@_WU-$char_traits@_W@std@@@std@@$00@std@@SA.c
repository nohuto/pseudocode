/*
 * XREFs of ??R?$_Conditionally_enabled_hash@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$00@std@@SA_KAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1802B1A0C
 * Callers:
 *     ?ExpandTimeBetweenToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B3318 (-ExpandTimeBetweenToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trai.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1802B3760 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Conditionally_enabled_hash<std::wstring_view,1>::operator()(__int64 a1)
{
  return std::_Fnv1a_append_bytes(0xCBF29CE484222325uLL, *(const unsigned __int8 *const *)a1, 2LL * *(_QWORD *)(a1 + 8));
}
