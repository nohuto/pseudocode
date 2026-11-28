/*
 * XREFs of _Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_2_::operator() @ 0x18009AED0
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_2__bool_AutoFindFile_const_&_::_Do_call @ 0x18032DF30 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--SnapFileBackedTraceActionDef--Execute_--_3_--_.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800965A4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x18009BC50 (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_2_::operator()(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rbx
  _OWORD *FullFilePath; // rax
  __int128 v4; // rax
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  __int128 v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]

  v2 = *a1;
  FullFilePath = AutoFindFile::getFullFilePath(a2, &v8);
  *(_QWORD *)&v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)FullFilePath);
  v7 = v4;
  Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(v2, &v7, 2LL);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v8) )
    std::wstring::_Deallocate_for_capacity(v5, v8, v9);
  return 1;
}
