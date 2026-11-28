/*
 * XREFs of _Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_3_::_lambda_1_::operator() @ 0x18026058C
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_3_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x180260FA0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--WERLoggerBase--SendDatabaseCorrup_ea_180260FA0.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007C2E8 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800965A4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180096684 (-AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV-$basic_string_view@_WU-$char_tr.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_3_::_lambda_1_::operator()(
        _QWORD *a1,
        __int64 a2)
{
  __int128 v3; // xmm0
  _QWORD *v4; // rax
  __int64 *v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-39h] BYREF
  __int128 v8; // [rsp+30h] [rbp-29h] BYREF
  _OWORD v9[2]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v10[32]; // [rsp+80h] [rbp+27h] BYREF

  AutoFindFile::getFullFilePath(a2, v9);
  std::wstring::substr((__int64)v9, (__int64)v10, *(_QWORD *)(*a1 + 16LL) + 1LL);
  v3 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v10);
  v4 = std::wstring::operator std::wstring_view((__int64)v9);
  v5 = (__int64 *)a1[1];
  v7 = v3;
  v8 = *(_OWORD *)v4;
  Microsoft::Diagnostics::WERLoggerBase::AddFileToReport((__int64)v5, *v5, (__int64)&v8, (__int64)&v7);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
  return 1;
}
