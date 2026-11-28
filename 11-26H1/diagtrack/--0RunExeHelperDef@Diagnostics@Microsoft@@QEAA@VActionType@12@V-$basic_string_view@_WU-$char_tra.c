/*
 * XREFs of ??0RunExeHelperDef@Diagnostics@Microsoft@@QEAA@VActionType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180165534
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj2@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801663A4 (--$-0$$V@-$_Ref_count_obj2@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180166250 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::RunExeHelperDef::RunExeHelperDef(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  Microsoft::Diagnostics::IActionDef::IActionDef(a1, a2);
  *a1 = &Microsoft::Diagnostics::RunExeHelperDef::`vftable';
  std::wstring::wstring((__int64)(a1 + 16), a3);
  a1[20] = 600000LL;
  return a1;
}
