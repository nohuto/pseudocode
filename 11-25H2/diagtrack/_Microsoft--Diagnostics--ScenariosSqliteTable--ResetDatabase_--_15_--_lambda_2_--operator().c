/*
 * XREFs of _Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_15_::_lambda_2_::operator() @ 0x18027EF74
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_15_::_lambda_2__void_::_Do_call @ 0x180281ED0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ScenariosSqliteTable--ResetDataba_ea_180281ED0.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180190C34 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180260724 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_15_::_lambda_2_::operator()(__int64 a1)
{
  __int64 v2; // r8
  const WCHAR *v3; // rax
  const char *v4; // r9
  __int128 v5; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v6[2]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6[0] = 0LL;
  v6[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v6[0]) = 0;
  v5 = *(_OWORD *)std::wstring::operator std::wstring_view(*(_QWORD *)a1 + 8LL);
  std::wstring::assign<std::wstring_view,0>(v6, &v5, v2);
  *(_QWORD *)&v5 = L"*.bk";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport((__int64)v6, *(_DWORD *)(a1 + 8), (__int64)&v5);
  v3 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 16);
  if ( !DeleteFileW(v3) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x119,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v4);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v6);
}
