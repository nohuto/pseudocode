/*
 * XREFs of ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002BF10
 * Callers:
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180142018 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030E27C (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18001F984 (-GetRegKeyRoot@EventMonitorManager@Diagnostics@Microsoft@@SA-AV-$basic_string_view@_WU-$char_tra.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x18002C100 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18003A6B4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003A6B4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180076DF4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800FD2FC (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x180189584 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180189584.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EventMonitorManager::Clean(Microsoft::Diagnostics::EventMonitorManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rsi
  __int64 v3; // r8
  int v4; // eax
  _QWORD *RegKeyRoot; // rax
  __int64 i; // rbx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rcx
  _QWORD v13[3]; // [rsp+20h] [rbp-91h] BYREF
  __int128 v14; // [rsp+38h] [rbp-79h] BYREF
  __int64 v15; // [rsp+48h] [rbp-69h]
  char *v16; // [rsp+50h] [rbp-61h]
  char v17; // [rsp+58h] [rbp-59h]
  __int128 v18; // [rsp+60h] [rbp-51h] BYREF
  __int128 v19; // [rsp+80h] [rbp-31h] BYREF
  __m128i si128; // [rsp+90h] [rbp-21h]
  _QWORD v21[8]; // [rsp+A0h] [rbp-11h] BYREF
  _BYTE v22[32]; // [rsp+E0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v2 = (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1040);
  v16 = (char *)this + 1040;
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1040));
  v17 = 1;
  v14 = 0LL;
  v15 = 0LL;
  v21[0] = off_180382778;
  v21[1] = this;
  v21[2] = &v14;
  v21[7] = v21;
  *(_OWORD *)&v13[1] = *Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(&v18);
  LOBYTE(v3) = 1;
  v4 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v13[1], v21, v3, 983103LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xFD,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitormanager.cpp",
      (const char *)(unsigned int)v4,
      v13[1]);
  RegKeyRoot = Microsoft::Diagnostics::EventMonitorManager::GetRegKeyRoot(&v18);
  v19 = 0LL;
  si128 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v19, *RegKeyRoot, RegKeyRoot[1]);
  v7 = *((_QWORD *)&v14 + 1);
  for ( i = v14; i != v7; i += 32LL )
  {
    v8 = std::operator+<wchar_t>(v21);
    v9 = std::operator+<wchar_t>(v22, v8, i);
    *(_OWORD *)&v13[1] = *(_OWORD *)std::wstring::operator std::wstring_view(v9);
    LOBYTE(v10) = 1;
    v11 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(-2147483646LL, &v13[1], v10);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x102,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitormanager.cpp",
        (const char *)(unsigned int)v11,
        v13[1]);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v19) )
    std::wstring::_Deallocate_for_capacity(v12, v19, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v19) = 0;
  std::vector<std::wstring>::_Tidy(&v14);
  _Mtx_unlock(v2);
}
