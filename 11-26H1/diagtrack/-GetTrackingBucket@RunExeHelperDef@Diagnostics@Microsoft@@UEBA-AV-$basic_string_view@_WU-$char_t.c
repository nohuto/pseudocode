/*
 * XREFs of ?GetTrackingBucket@RunExeHelperDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EA310
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RunExeHelperDef::GetTrackingBucket(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx

  std::wstring::operator std::wstring_view(a1 + 128, a2);
  return v2;
}
