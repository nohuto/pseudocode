/*
 * XREFs of ?FinalizeStringValue@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B3D80
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180090598 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::FinalizeStringValue(__int64 a1, _QWORD *a2, __m128i *a3)
{
  __m128i v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = *a3;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a1, a2, &v5);
  return a2;
}
