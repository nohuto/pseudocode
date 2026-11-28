/*
 * XREFs of ?SetScenarioPartner@ScenarioDef@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801A4FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::SetScenarioPartner(__int64 a1, __int128 *a2)
{
  return std::wstring::assign<std::wstring_view,0>((_QWORD *)(a1 + 160), a2);
}
