/*
 * XREFs of ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1802AE6E0
 * Callers:
 *     UtcSysprepGeneralize @ 0x1802322D0 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802B0304 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180057C00 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x180121208 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801977A4 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801E7988 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 Microsoft::Diagnostics::ScenarioManager::CleanAutoLoggerRegistryState(void)
{
  int v0; // eax
  _QWORD *i; // rbx
  _QWORD *v2; // rdi
  int v3; // eax
  int v4; // eax
  int v6[4]; // [rsp+20h] [rbp-C8h] BYREF
  __int128 v7; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v8; // [rsp+40h] [rbp-A8h]
  _QWORD v9[2]; // [rsp+48h] [rbp-A0h] BYREF
  _QWORD v10[8]; // [rsp+58h] [rbp-90h] BYREF
  _QWORD v11[4]; // [rsp+98h] [rbp-50h] BYREF
  _QWORD Src[4]; // [rsp+B8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(Src);
  std::wstring::append(
    Src,
    (void *)Microsoft::Diagnostics::ETWConsumer::k_dtSessionName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionName, 8).m128i_u64[0]);
  v7 = 0LL;
  v8 = 0LL;
  v10[0] = off_1803A4120;
  v10[1] = &v7;
  v10[7] = v10;
  *(_OWORD *)v6 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v9);
  v0 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((const void **)v6, (__int64)v10, 0);
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD81,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v0);
  v2 = (_QWORD *)*((_QWORD *)&v7 + 1);
  for ( i = (_QWORD *)v7; i != v2; i += 4 )
  {
    *(_OWORD *)v6 = *(_OWORD *)std::wstring::operator std::wstring_view(i, v9);
    v3 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, (__int128 *)v6, 1);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD86,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v3);
  }
  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(v11);
  std::wstring::append(v11, L"Autologger-diagtrack-listener");
  *(_OWORD *)v6 = *(_OWORD *)std::wstring::operator std::wstring_view(v11, v9);
  v4 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, (__int128 *)v6, 1);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD8C,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v4);
  std::wstring::_Tidy_deallocate((__int64)v11);
  std::vector<std::wstring>::_Tidy(&v7);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return 0LL;
}
