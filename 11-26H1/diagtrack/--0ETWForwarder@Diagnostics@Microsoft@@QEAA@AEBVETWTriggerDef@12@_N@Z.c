/*
 * XREFs of ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z @ 0x1800885B4
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180087770 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAVETWTriggerDef@23@@std@@YA-AV-$shared_ptr.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180087870 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180088C00 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z @ 0x1800BA340 (--$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800BA6C8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800BA6C8.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x1800BA890 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::ETWForwarder *__fastcall Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        Microsoft::Diagnostics::ETWForwarder *this,
        const struct Microsoft::Diagnostics::ETWTriggerDef *a2,
        char a3)
{
  char *v4; // r13
  __int64 v5; // rsi
  char v6; // di
  __int64 v7; // rbx
  _OWORD *v8; // r14
  _BYTE *v9; // r12
  __int128 *v10; // r11
  __int64 v11; // r11
  __int64 v12; // rcx
  __int128 *v13; // rax
  wchar_t **v14; // rax
  __int64 v15; // rax
  __int128 v18; // [rsp+38h] [rbp-39h] BYREF
  __int64 v19; // [rsp+48h] [rbp-29h]
  unsigned __int64 v20; // [rsp+50h] [rbp-21h]
  _OWORD v21[2]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v22[32]; // [rsp+78h] [rbp+7h] BYREF

  v4 = (char *)a2 + 96;
  if ( *((_QWORD *)a2 + 15) > 7uLL )
    v4 = (char *)*((_QWORD *)a2 + 12);
  v5 = *((_QWORD *)a2 + 14);
  v6 = *((_BYTE *)a2 + 88);
  v7 = *((_QWORD *)a2 + 10);
  v8 = (_OWORD *)((char *)a2 + 56);
  *((_BYTE *)this + 8) = 0;
  v9 = (char *)this + 16;
  std::wstring::wstring((char *)this + 16);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWForwarder::`vftable';
  *((_OWORD *)this + 3) = *v8;
  *((_QWORD *)this + 8) = v7;
  *((_QWORD *)this + 9) = 0LL;
  *((_BYTE *)this + 80) = v6;
  *((_BYTE *)this + 81) = a3;
  *((_BYTE *)this + 82) = 0;
  *(_OWORD *)((char *)this + 88) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char *)this + 88, v4, v5);
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  std::wstring::_Construct<0,wchar_t>(&v18, 0LL, 39LL);
  v10 = &v18;
  if ( v20 > 7 )
    v10 = (__int128 *)v18;
  *(_WORD *)v10 = 123;
  tlx::guid_to_string_upper<wchar_t>((char *)v10 + 2, v8);
  *(_DWORD *)(v11 + 74) = 125;
  v12 = --v19;
  v13 = &v18;
  if ( v20 > 7 )
    v13 = (__int128 *)v18;
  *((_WORD *)v13 + v12) = 0;
  memset(v21, 0, sizeof(v21));
  v14 = &Microsoft::Diagnostics::ETWForwarder::k_etwGroupForwarderIdPrefix;
  if ( !a3 )
    v14 = &Microsoft::Diagnostics::ETWForwarder::k_etwForwarderIdPrefix;
  std::wstring::_Construct<1,wchar_t *>(v21, *v14, v14[1]);
  std::operator+<wchar_t>(v22, v21, &v18);
  std::wstring::_Tidy_deallocate(v21);
  std::wstring::_Tidy_deallocate(&v18);
  if ( v9 != v22 )
  {
    std::wstring::_Tidy_deallocate(v9);
    std::wstring::_Take_contents(v9, v22);
  }
  std::wstring::_Tidy_deallocate(v22);
  v15 = 2LL;
  do
  {
    *(_QWORD *)this = &Microsoft::Diagnostics::ETWForwarder::`vftable';
    --v15;
  }
  while ( v15 );
  return this;
}
