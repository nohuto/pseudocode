/*
 * XREFs of ?FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E52B0
 * Callers:
 *     ?GetShellId@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E4F44 (-GetShellId@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
PVOID *__fastcall Microsoft::Diagnostics::UserManager::FetchShellIdFromRegistry(__int64 a1, PVOID *a2, __int128 *a3)
{
  __int64 v5; // rdi
  unsigned __int64 v6; // rax
  const void *v7; // rcx
  __int128 *v8; // rax
  int String; // ebx
  int v10; // eax
  __int128 v12; // [rsp+38h] [rbp-59h] BYREF
  __int128 v13; // [rsp+48h] [rbp-49h] BYREF
  PVOID *v14; // [rsp+58h] [rbp-39h]
  __int128 v15; // [rsp+60h] [rbp-31h] BYREF
  __int128 v16; // [rsp+70h] [rbp-21h]
  _QWORD Src[4]; // [rsp+80h] [rbp-11h] BYREF
  _OWORD v18[2]; // [rsp+A0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v14 = a2;
  std::wstring::wstring(a2);
  v5 = std::_WChar_traits<wchar_t>::length((__int64)L"TelemetryID");
  memset(v18, 0, sizeof(v18));
  v6 = std::_WChar_traits<wchar_t>::length((__int64)L"\\");
  std::wstring::_Construct<1,wchar_t *>(v18, v7, v6);
  v12 = *a3;
  std::wstring::wstring(Src);
  std::wstring::append<std::wstring_view,0>(Src, &v12);
  std::wstring::append(Src, v18);
  v12 = *(_OWORD *)&Microsoft::Diagnostics::UserManager::k_shellIdRegKeyPath;
  v15 = 0LL;
  v16 = 0LL;
  std::wstring::_Take_contents(&v15, (__int64)Src);
  std::wstring::append<std::wstring_view,0>(&v15, &v12);
  v8 = &v15;
  if ( *((_QWORD *)&v16 + 1) > 7uLL )
    v8 = (__int128 *)v15;
  *(_QWORD *)&v13 = L"TelemetryID";
  *((_QWORD *)&v13 + 1) = v5;
  *(_QWORD *)&v12 = v8;
  *((_QWORD *)&v12 + 1) = v16;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_USERS, &v12, &v13, a2);
  std::wstring::_Tidy_deallocate((__int64)&v15);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v18);
  if ( String < 0 )
  {
    *(_QWORD *)&v12 = L"TelemetryID";
    *((_QWORD *)&v12 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"TelemetryID");
    v13 = *(_OWORD *)&Microsoft::Diagnostics::UserManager::k_shellIdRegKeyPath;
    v10 = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v13, &v12, a2);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4D8,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)v10);
  }
  return a2;
}
