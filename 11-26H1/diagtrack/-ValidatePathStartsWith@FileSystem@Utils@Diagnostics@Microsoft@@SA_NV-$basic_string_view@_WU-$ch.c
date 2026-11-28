/*
 * XREFs of ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801407F0
 * Callers:
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAHPEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@PEAV?$function@$$A6AJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@6@@Z @ 0x18013F9D0 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x1802C160C (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??R_lambda_1_@?1??ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@QEBA@0@Z @ 0x1801408B0 (--R_lambda_1_@-1--ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_st.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(__int128 *a1, __int128 *a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx
  bool v6; // bl
  __int128 v8; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v9[2]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp-40h]
  unsigned __int64 v11; // [rsp+48h] [rbp-38h]
  _QWORD v12[4]; // [rsp+50h] [rbp-30h] BYREF

  v8 = *a1;
  `Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith'::`2'::_lambda_1_::operator()(a1, v12, &v8);
  v8 = *a2;
  `Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith'::`2'::_lambda_1_::operator()(v3, v9, &v8);
  v4 = v9;
  if ( v11 > 7 )
    v4 = (_QWORD *)v9[0];
  v5 = v12;
  if ( v12[3] > 7uLL )
    v5 = (_QWORD *)v12[0];
  v6 = v12[2] >= v10 && (unsigned int)_o__wcsnicmp(v5, v4, v10) == 0;
  std::wstring::_Tidy_deallocate((__int64)v9);
  std::wstring::_Tidy_deallocate((__int64)v12);
  return v6;
}
