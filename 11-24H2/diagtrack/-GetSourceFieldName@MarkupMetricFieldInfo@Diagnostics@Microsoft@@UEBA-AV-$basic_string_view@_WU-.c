/*
 * XREFs of ?GetSourceFieldName@MarkupMetricFieldInfo@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18001BD20
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MarkupMetricFieldInfo::GetSourceFieldName(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx

  std::wstring::operator std::wstring_view(a1 + 8, a2);
  return v2;
}
