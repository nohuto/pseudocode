/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_231_::_lambda_3__bool_AutoFindFile_const_&_::_Do_call @ 0x180345F40
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800965A4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x18009BC50 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_231_::_lambda_3__bool_AutoFindFile_const___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  _OWORD *FullFilePath; // rax
  __int128 v5; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v6[2]; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  FullFilePath = AutoFindFile::getFullFilePath(a2, v6);
  v5 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)FullFilePath);
  Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(v2, (__int64)&v5, 0xFFFF);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v6);
  return 1;
}
