/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_231_::_lambda_3__bool_AutoFindFile_const_&_::_Do_call @ 0x18035C0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180091BB0 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_231_::_lambda_3__bool_AutoFindFile_const___::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rbx
  _QWORD *FullFilePath; // rax
  __int128 v5; // [rsp+20h] [rbp-58h] BYREF
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  FullFilePath = (_QWORD *)AutoFindFile::getFullFilePath(a2, (__int64)v7);
  v5 = *(_OWORD *)std::wstring::operator std::wstring_view(FullFilePath, &v6);
  Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(v2, &v5, 0xFFFF);
  std::wstring::_Tidy_deallocate((__int64)v7);
  return 1;
}
