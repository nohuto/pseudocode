/*
 * XREFs of ?UpdateTracePropertiesForFileBacked@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x1801A5CB4
 * Callers:
 *     ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x1801E45A8 (-StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802E9A08 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18004F17C (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?UncollideFileName@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x1801A5DEC (-UncollideFileName@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::UpdateTracePropertiesForFileBacked(
        struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *a1)
{
  wchar_t **v2; // rax
  wchar_t **v3; // rdi
  wchar_t *v4; // r8
  HRESULT v5; // eax
  _QWORD v6[2]; // [rsp+20h] [rbp-60h] BYREF
  wchar_t *v7[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+40h] [rbp-40h]
  unsigned __int64 v9; // [rsp+48h] [rbp-38h]
  _BYTE v10[32]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *(_OWORD *)v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    v7,
    Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerShutdownOutputLocation,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerShutdownOutputLocation, 8).m128i_u64[0]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v7, 1, 0LL);
  v2 = v7;
  if ( v9 > 7 )
    v2 = (wchar_t **)v7[0];
  v6[0] = v2;
  v6[1] = v8;
  v3 = (wchar_t **)Microsoft::Diagnostics::Utils::FileSystem::UncollideFileName(v10, v6);
  if ( v7 != v3 )
  {
    std::wstring::_Tidy_deallocate((__int64)v7);
    std::wstring::_Take_contents(v7, (__int64)v3);
  }
  std::wstring::_Tidy_deallocate((__int64)v10);
  *((_DWORD *)a1 + 16) = 134217745;
  v4 = (wchar_t *)v7;
  if ( v9 > 7 )
    v4 = v7[0];
  v5 = StringCchCopyW((wchar_t *)a1 + 1084, v8 + 1, v4);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC6,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v5,
      v6[0]);
  std::wstring::_Tidy_deallocate((__int64)v7);
}
