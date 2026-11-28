/*
 * XREFs of ??R_lambda_1_@?2??DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@QEBA@AEBVAutoFindFile@@@Z @ 0x180095558
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1_@?2??DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x180283AA0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1_@-2--DeleteAllFilesWithPattern@FileSystem@Utils@Diagn.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800965A4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180190D94 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

char __fastcall `Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern'::`3'::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 FullFilePath; // rax
  const WCHAR *v4; // rax
  const char *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rax
  const WCHAR *v8; // rax
  const char *v9; // r9
  __int64 v10; // rcx
  _QWORD v12[3]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v12);
  v4 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(FullFilePath);
  if ( !SetFileAttributesW(v4, 0x80u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xDC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
      v5);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v12) )
    std::wstring::_Deallocate_for_capacity(v6, v12[0], v13);
  v7 = AutoFindFile::getFullFilePath(a2, v12);
  v8 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v7);
  if ( !DeleteFileW(v8) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xDD,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
      v9);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v12) )
    std::wstring::_Deallocate_for_capacity(v10, v12[0], v13);
  return 1;
}
