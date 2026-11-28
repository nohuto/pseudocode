/*
 * XREFs of ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801227FC
 * Callers:
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014EF88 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EDD30 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18001B358 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x18002AA48 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002AA48.c)
 *     ?GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18002AA90 (-GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA-AV-$basic_string_view@_WU-$char_tra.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x180121208 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801977A4 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EventMonitorManager::Clean(Microsoft::Diagnostics::EventMonitorManager *this)
{
  int v2; // eax
  _OWORD *RegKeyRoot; // rax
  char *i; // rbx
  char *v5; // rdi
  char *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // r8
  int v9; // eax
  int v10[4]; // [rsp+20h] [rbp-89h] BYREF
  __int128 v11; // [rsp+30h] [rbp-79h] BYREF
  __int64 v12; // [rsp+40h] [rbp-69h]
  _Mtx_t v13; // [rsp+48h] [rbp-61h] BYREF
  char v14; // [rsp+50h] [rbp-59h]
  __int128 v15; // [rsp+58h] [rbp-51h] BYREF
  __int64 v16; // [rsp+68h] [rbp-41h] BYREF
  _OWORD Src[2]; // [rsp+78h] [rbp-31h] BYREF
  _QWORD v18[8]; // [rsp+98h] [rbp-11h] BYREF
  _BYTE v19[32]; // [rsp+D8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v13, (__int64)this + 1280);
  v11 = 0LL;
  v12 = 0LL;
  v18[0] = off_180393E00;
  v18[1] = this;
  v18[2] = &v11;
  v18[7] = v18;
  *(_OWORD *)v10 = *Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(&v15);
  v2 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((const void **)v10, (__int64)v18, 1);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFD,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitormanager.cpp",
      (const char *)(unsigned int)v2);
  RegKeyRoot = Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(&v15);
  memset(Src, 0, sizeof(Src));
  std::wstring::_Construct<1,wchar_t *>(Src, *(const void **)RegKeyRoot, *((_QWORD *)RegKeyRoot + 1));
  v5 = (char *)*((_QWORD *)&v11 + 1);
  for ( i = (char *)v11; i != v5; i += 32 )
  {
    v6 = std::operator+<wchar_t>((char *)v18, Src, L"\\");
    v7 = (_QWORD *)std::operator+<wchar_t>((__int64)v19, v6, i);
    *(_OWORD *)v10 = *(_OWORD *)std::wstring::operator std::wstring_view(v7, &v16);
    LOBYTE(v8) = 1;
    v9 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(-2147483646LL, v10, v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x102,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitormanager.cpp",
        (const char *)(unsigned int)v9);
    std::wstring::_Tidy_deallocate((__int64)v19);
    std::wstring::_Tidy_deallocate((__int64)v18);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::vector<std::wstring>::_Tidy(&v11);
  if ( v14 )
    _Mtx_unlock(v13);
}
