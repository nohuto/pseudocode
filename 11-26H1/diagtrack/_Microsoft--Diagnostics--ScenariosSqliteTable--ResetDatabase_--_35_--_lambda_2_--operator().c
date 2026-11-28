/*
 * XREFs of _Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_35_::_lambda_2_::operator() @ 0x1802B7578
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_35_::_lambda_2__void_::_Do_call @ 0x1802BA960 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ScenariosSqliteTable--ResetDataba_ea_1802BA960.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802A3474 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_35_::_lambda_2_::operator()(
        __int64 a1)
{
  const WCHAR *v2; // rcx
  const char *v3; // r9
  __int128 v5; // [rsp+20h] [rbp-50h] BYREF
  __int64 v6; // [rsp+30h] [rbp-40h] BYREF
  _OWORD Src[2]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  Src[0] = 0LL;
  Src[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v5 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(*(_QWORD *)a1 + 8LL), &v6);
  std::wstring::assign<std::wstring_view,0>(Src, &v5);
  *(_QWORD *)&v5 = L"*.bk";
  *((_QWORD *)&v5 + 1) = 4LL;
  Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(Src, *(_DWORD *)(a1 + 8), (__int64)&v5);
  v2 = (const WCHAR *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 40) > 7uLL )
    v2 = *(const WCHAR **)v2;
  if ( !DeleteFileW(v2) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x13E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v3);
  return std::wstring::_Tidy_deallocate((__int64)Src);
}
