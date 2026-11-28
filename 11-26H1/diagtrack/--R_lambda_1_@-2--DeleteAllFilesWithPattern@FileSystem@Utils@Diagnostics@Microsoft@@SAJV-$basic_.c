/*
 * XREFs of ??R_lambda_1_@?2??DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@QEBA@AEBVAutoFindFile@@@Z @ 0x1800CA1F0
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1_@?2??DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x1800C86B0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1_@-2--DeleteAllFilesWithPattern@FileSystem@Utils@Diagn.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CA878 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

char __fastcall `Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern'::`3'::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 FullFilePath; // rax
  const char *v4; // r9
  __int64 v5; // rax
  const char *v6; // r9
  _BYTE v8[32]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v8);
  if ( *(_QWORD *)(FullFilePath + 24) > 7uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  if ( !SetFileAttributesW((LPCWSTR)FullFilePath, 0x80u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xDC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
      v4);
  std::wstring::_Tidy_deallocate((__int64)v8);
  v5 = AutoFindFile::getFullFilePath(a2, v8);
  if ( *(_QWORD *)(v5 + 24) > 7uLL )
    v5 = *(_QWORD *)v5;
  if ( !DeleteFileW((LPCWSTR)v5) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xDD,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
      v6);
  std::wstring::_Tidy_deallocate((__int64)v8);
  return 1;
}
