/*
 * XREFs of std::_Func_impl_no_alloc___Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_3_::_lambda_1_::operator()_::_3_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x1802BA8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

char __fastcall std::_Func_impl_no_alloc___Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase_::_3_::_lambda_1_::operator()_::_3_::_lambda_1__bool_AutoFindFile_const___::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 FullFilePath; // rax
  BOOL v3; // ebx
  const char *v4; // r9
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, (__int64)v6);
  if ( *(_QWORD *)(FullFilePath + 24) > 7uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  v3 = DeleteFileW((LPCWSTR)FullFilePath);
  std::wstring::_Tidy_deallocate((__int64)v6);
  if ( !v3 && GetLastError() != 2 )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x102,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v4);
  return 1;
}
