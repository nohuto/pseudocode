/*
 * XREFs of ??R_lambda_1_@?1??ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@QEBA@0@Z @ 0x18015A7CC
 * Callers:
 *     ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18018F514 (-ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18002E810 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18007BEDC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall `Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith'::`2'::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _WORD *v4; // rdx
  _WORD *v5; // rcx
  WCHAR *v6; // rax
  PCWSTR v7; // r8
  HRESULT v8; // eax
  const wchar_t *v9; // rax
  size_t v10; // rax
  __int64 v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v13 = 0LL;
  v14 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v13, *(const void **)a3, *(_QWORD *)(a3 + 8));
  v4 = (_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v13);
  v5 = &v4[v14];
  while ( v4 != v5 )
  {
    if ( *v4 == 47 )
      *v4 = 92;
    ++v4;
  }
  std::wstring::wstring(a2, 0x8000LL, 0);
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v13);
  v6 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  v8 = PathCchCanonicalizeEx(v6, *(_QWORD *)(a2 + 16), v7, 0x10u);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3CC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
      (const char *)(unsigned int)v8,
      1);
  v9 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
  v10 = wcsnlen(v9, *(_QWORD *)(a2 + 16));
  std::wstring::resize(a2, v10);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v13) )
    std::wstring::_Deallocate_for_capacity(v11, v13, *((_QWORD *)&v14 + 1));
  return a2;
}
