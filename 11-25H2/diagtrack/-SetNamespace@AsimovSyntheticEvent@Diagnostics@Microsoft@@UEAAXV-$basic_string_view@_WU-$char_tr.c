/*
 * XREFs of ?SetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180197DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::SetNamespace(__int64 a1, __int128 *a2, __int64 a3)
{
  __int64 v5; // r8
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = *a2;
  std::wstring::assign<std::wstring_view,0>((_QWORD *)(a1 + 992), &v7, a3);
  v7 = *a2;
  return std::wstring::assign<std::wstring_view,0>((_QWORD *)(a1 + 1048), &v7, v5);
}
