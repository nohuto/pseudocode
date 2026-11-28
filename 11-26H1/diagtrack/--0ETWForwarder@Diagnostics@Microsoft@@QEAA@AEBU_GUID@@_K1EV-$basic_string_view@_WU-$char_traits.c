/*
 * XREFs of ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18015AD9C
 * Callers:
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEA_KAEAE@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@AEA_K1AEAE@Z @ 0x180274158 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEA_KAEAE@std@@YA-AV-$shared.c)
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
__int64 __fastcall Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        char a7)
{
  char **v11; // r15
  __int128 *v12; // r11
  __int64 v13; // r11
  __int64 v14; // rcx
  __int128 *v15; // rax
  wchar_t **v16; // rax
  __int128 v18; // [rsp+38h] [rbp-51h] BYREF
  __int64 v19; // [rsp+48h] [rbp-41h]
  unsigned __int64 v20; // [rsp+50h] [rbp-39h]
  _OWORD v21[2]; // [rsp+58h] [rbp-31h] BYREF
  char *v22[4]; // [rsp+78h] [rbp-11h] BYREF

  *(_BYTE *)(a1 + 8) = 0;
  v11 = (char **)(a1 + 16);
  std::wstring::wstring((_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ETWForwarder::`vftable';
  *(_OWORD *)(a1 + 48) = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 64) = a3;
  *(_QWORD *)(a1 + 72) = a4;
  *(_BYTE *)(a1 + 80) = a5;
  *(_BYTE *)(a1 + 81) = a7;
  *(_BYTE *)(a1 + 82) = 0;
  *(_OWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  std::wstring::_Construct<1,wchar_t *>((_QWORD *)(a1 + 88), *(const void **)a6, *(_QWORD *)(a6 + 8));
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  std::wstring::_Construct<0,wchar_t>(&v18, 0, 0x27uLL);
  v12 = &v18;
  if ( v20 > 7 )
    v12 = (__int128 *)v18;
  *(_WORD *)v12 = 123;
  tlx::guid_to_string_upper<wchar_t>((_WORD *)v12 + 1, a2);
  *(_DWORD *)(v13 + 74) = 125;
  v14 = --v19;
  v15 = &v18;
  if ( v20 > 7 )
    v15 = (__int128 *)v18;
  *((_WORD *)v15 + v14) = 0;
  memset(v21, 0, sizeof(v21));
  v16 = &Microsoft::Diagnostics::ETWForwarder::k_etwGroupForwarderIdPrefix;
  if ( !a7 )
    v16 = &Microsoft::Diagnostics::ETWForwarder::k_etwForwarderIdPrefix;
  std::wstring::_Construct<1,wchar_t *>(v21, *v16, (unsigned __int64)v16[1]);
  std::operator+<wchar_t>(v22, v21, &v18);
  std::wstring::_Tidy_deallocate((__int64)v21);
  std::wstring::_Tidy_deallocate((__int64)&v18);
  if ( v11 != v22 )
  {
    std::wstring::_Tidy_deallocate((__int64)v11);
    std::wstring::_Take_contents(v11, (__int64)v22);
  }
  std::wstring::_Tidy_deallocate((__int64)v22);
  return a1;
}
