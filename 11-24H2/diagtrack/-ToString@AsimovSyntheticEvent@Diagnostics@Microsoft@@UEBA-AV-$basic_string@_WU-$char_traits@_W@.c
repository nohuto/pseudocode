/*
 * XREFs of ?ToString@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180289E00
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC32C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::ToString(__int64 a1, __int64 a2)
{
  _QWORD *FullyQualifiedName; // rax
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF

  FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1, v5);
  std::wstring::wstring(a2, FullyQualifiedName);
  return a2;
}
