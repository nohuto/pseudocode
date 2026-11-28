/*
 * XREFs of ?GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802FB290
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18008B57C (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetProducerId(__int64 a1, __int64 a2, int a3, int a4)
{
  _QWORD *NamespaceForType; // rax
  _BYTE v7[32]; // [rsp+28h] [rbp-20h] BYREF

  NamespaceForType = (_QWORD *)Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(
                                 (__int64)v7,
                                 *(_WORD *)(a1 + 56),
                                 a3,
                                 a4);
  std::wstring::wstring(a2, NamespaceForType);
  return a2;
}
