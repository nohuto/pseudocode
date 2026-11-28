/*
 * XREFs of ?SetFullyQualifiedName@ETWTriggerInst@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180132580
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ETWTriggerInst::SetFullyQualifiedName(__int64 a1, __int128 *a2, __int64 a3)
{
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a2;
  return std::wstring::assign<std::wstring_view,0>((_QWORD *)(a1 + 944), &v4, a3);
}
