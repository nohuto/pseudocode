/*
 * XREFs of ?GetMetricGroupName@MarkupEventSettings@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1802ED9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MarkupEventSettings::GetMetricGroupName(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdx

  std::wstring::operator std::wstring_view((_QWORD *)(a1 + 200), a2);
  return v2;
}
