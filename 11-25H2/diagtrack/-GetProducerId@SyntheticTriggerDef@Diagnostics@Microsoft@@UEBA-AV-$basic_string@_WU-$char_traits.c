/*
 * XREFs of ?GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802DACA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18010FC08 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetProducerId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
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
