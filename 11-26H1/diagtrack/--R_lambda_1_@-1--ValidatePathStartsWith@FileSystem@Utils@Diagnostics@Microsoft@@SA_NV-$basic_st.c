/*
 * XREFs of ??R_lambda_1_@?1??ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@QEBA@0@Z @ 0x1801408B0
 * Callers:
 *     ?ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801407F0 (-ValidatePathStartsWith@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800BA03C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
WCHAR *__fastcall `Microsoft::Diagnostics::Utils::FileSystem::ValidatePathStartsWith'::`2'::_lambda_1_::operator()(
        __int64 a1,
        WCHAR *a2,
        __int64 a3)
{
  PCWSTR *v4; // rcx
  PCWSTR *v5; // rdx
  PCWSTR *v6; // rax
  const WCHAR *v7; // r8
  WCHAR *v8; // rcx
  HRESULT v9; // eax
  const wchar_t *v10; // rcx
  size_t v11; // rax
  PCWSTR pszPathIn[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *(_OWORD *)pszPathIn = 0LL;
  v14 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(pszPathIn, *(const void **)a3, *(_QWORD *)(a3 + 8));
  v4 = pszPathIn;
  if ( *((_QWORD *)&v14 + 1) > 7uLL )
    v4 = (PCWSTR *)pszPathIn[0];
  v5 = (PCWSTR *)((char *)v4 + 2 * v14);
  v6 = pszPathIn;
  if ( *((_QWORD *)&v14 + 1) > 7uLL )
    v6 = (PCWSTR *)pszPathIn[0];
  while ( v6 != v5 )
  {
    if ( *(_WORD *)v6 == 47 )
      *(_WORD *)v6 = 92;
    v6 = (PCWSTR *)((char *)v6 + 2);
  }
  std::wstring::wstring((__int64)a2, 0x8000LL, 0);
  v7 = (const WCHAR *)pszPathIn;
  if ( *((_QWORD *)&v14 + 1) > 7uLL )
    v7 = pszPathIn[0];
  v8 = a2;
  if ( *((_QWORD *)a2 + 3) > 7uLL )
    v8 = *(WCHAR **)a2;
  v9 = PathCchCanonicalizeEx(v8, *((_QWORD *)a2 + 2), v7, 0x10u);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3CC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
      (const char *)(unsigned int)v9,
      1);
  v10 = (const wchar_t *)a2;
  if ( *((_QWORD *)a2 + 3) > 7uLL )
    v10 = *(const wchar_t **)a2;
  v11 = wcsnlen(v10, *((_QWORD *)a2 + 2));
  std::wstring::resize(a2, v11);
  std::wstring::_Tidy_deallocate((__int64)pszPathIn);
  return a2;
}
