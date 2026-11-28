/*
 * XREFs of ?UncollideFileName@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x1801A5DEC
 * Callers:
 *     ?UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x1801A5CB4 (-UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTracePr.c)
 * Callees:
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180057BAC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18008B108 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800980FC (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800BA6C8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800BA6C8.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Integral_to_string@_WK@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@K@Z @ 0x18023ACB0 (--$_Integral_to_string@_WK@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::UncollideFileName(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // r14
  char *v7; // rbx
  __int64 v8; // rcx
  char *v9; // r15
  __int64 v10; // r14
  unsigned int v11; // ebx
  __int128 v12; // xmm6
  const WCHAR *v13; // rcx
  _QWORD *v14; // rax
  char **v15; // rax
  __int64 v16; // rax
  __int128 v18; // [rsp+28h] [rbp-E0h]
  __int128 v19; // [rsp+28h] [rbp-E0h]
  __int128 v20; // [rsp+48h] [rbp-C0h] BYREF
  LPCWSTR lpFileName_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+68h] [rbp-A0h]
  _BYTE v23[32]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v24[4]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v25[32]; // [rsp+B8h] [rbp-50h] BYREF
  char *v26[4]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE Src[32]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v6 = a2[1];
  if ( !v6 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x7D2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
      a4);
  v7 = (char *)*a2;
  v8 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(*a2, a2[1], 0xFFFFFFFFFFFFFFFFuLL, 0x2Eu);
  if ( ((v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    v8 = v6;
  *(_QWORD *)&v18 = v7;
  *((_QWORD *)&v18 + 1) = v8;
  v9 = &v7[2 * v8];
  v10 = v6 - v8;
  *(_OWORD *)lpFileName_8 = 0LL;
  v22 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(lpFileName_8, v7, a2[1]);
  v11 = 1;
  v12 = v18;
  while ( 1 )
  {
    v13 = (const WCHAR *)lpFileName_8;
    if ( *((_QWORD *)&v22 + 1) > 7uLL )
      v13 = lpFileName_8[0];
    if ( GetFileAttributesW(v13) == -1 )
      break;
    *(_QWORD *)&v19 = v9;
    *((_QWORD *)&v19 + 1) = v10;
    std::_Integral_to_string<wchar_t,unsigned long>(v24, v11);
    std::wstring::wstring((__int64)v23, (__int64)L"-");
    v20 = v12;
    v14 = Microsoft::Diagnostics::operator+(Src, (__int64)&v20, v23);
    v15 = std::operator+<wchar_t>(v26, v14, v24);
    v20 = v19;
    v16 = Microsoft::Diagnostics::operator+((__int64)v25, (__int64)v15);
    std::wstring::operator=((__int64)lpFileName_8, v16);
    std::wstring::_Tidy_deallocate((__int64)v25);
    std::wstring::_Tidy_deallocate((__int64)v26);
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v23);
    std::wstring::_Tidy_deallocate((__int64)v24);
    if ( ++v11 >= 0xA )
    {
      std::wstring::wstring(a1, a2);
      goto LABEL_12;
    }
  }
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  std::wstring::_Take_contents((_OWORD *)a1, (__int64)lpFileName_8);
LABEL_12:
  std::wstring::_Tidy_deallocate((__int64)lpFileName_8);
  return a1;
}
