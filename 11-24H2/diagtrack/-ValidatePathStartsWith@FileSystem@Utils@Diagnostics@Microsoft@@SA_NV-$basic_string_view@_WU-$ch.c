/*
 * XREFs of ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18018F514
 * Callers:
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAHPEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@PEAV?$function@$$A6AJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@6@@Z @ 0x18015636C (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x18028819C (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??R_lambda_1_@?1??ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@QEBA@0@Z @ 0x18015A7CC (--R_lambda_1_@-1--ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_st.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith(__int128 *a1, __int128 *a2)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdx
  bool v6; // di
  int v7; // eax
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int128 v12; // [rsp+20h] [rbp-60h] BYREF
  char *v13[2]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-38h]
  char *v16[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h]

  v12 = *a1;
  `Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith'::`2'::_lambda_1_::operator()(
    (__int64)a1,
    (__int64)v16,
    (__int64)&v12);
  v12 = *a2;
  `Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith'::`2'::_lambda_1_::operator()(
    v3,
    (__int64)v13,
    (__int64)&v12);
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v13);
  v4 = v14;
  *(_QWORD *)&v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16);
  *((_QWORD *)&v12 + 1) = v17;
  if ( v17 >= v4 )
  {
    v7 = _o__wcsnicmp(v12, v5, v4);
    if ( v7 )
      v8 = v7;
    else
      v8 = 0;
    v6 = v8 == 0;
  }
  else
  {
    v6 = 0;
  }
  if ( std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((__int64)v13) )
    std::wstring::_Deallocate_for_capacity(v9, v13[0], v15);
  v14 = 0LL;
  v15 = 7LL;
  LOWORD(v13[0]) = 0;
  if ( std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((__int64)v16) )
    std::wstring::_Deallocate_for_capacity(v10, v16[0], v18);
  return v6;
}
