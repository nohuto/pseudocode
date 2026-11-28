/*
 * XREFs of ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA9EC
 * Callers:
 *     ?GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA?AVForwarderMap@23@XZ @ 0x180104814 (-GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA-AVForwarderMap@23@XZ.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180104A84 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ?DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z @ 0x1802E9F4C (-DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z.c)
 *     ?GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z @ 0x1802F8BB0 (-GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z.c)
 * Callees:
 *     ??$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z @ 0x1800BA340 (--$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800BA6C8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800BA6C8.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x1800BA890 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char **__fastcall Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid(char **a1, unsigned __int8 *a2, char a3)
{
  __int128 *v6; // r11
  __int64 v7; // r11
  __int64 v8; // rcx
  __int128 *v9; // rax
  wchar_t **v10; // rax
  __int128 v12; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h]
  unsigned __int64 v14; // [rsp+48h] [rbp-38h]
  _OWORD v15[2]; // [rsp+50h] [rbp-30h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  std::wstring::_Construct<0,wchar_t>(&v12, 0, 0x27uLL);
  v6 = &v12;
  if ( v14 > 7 )
    v6 = (__int128 *)v12;
  *(_WORD *)v6 = 123;
  tlx::guid_to_string_upper<wchar_t>((_WORD *)v6 + 1, a2);
  *(_DWORD *)(v7 + 74) = 125;
  v8 = --v13;
  v9 = &v12;
  if ( v14 > 7 )
    v9 = (__int128 *)v12;
  *((_WORD *)v9 + v8) = 0;
  memset(v15, 0, sizeof(v15));
  v10 = &Microsoft::Diagnostics::ETWForwarder::k_etwGroupForwarderIdPrefix;
  if ( !a3 )
    v10 = &Microsoft::Diagnostics::ETWForwarder::k_etwForwarderIdPrefix;
  std::wstring::_Construct<1,wchar_t *>(v15, *v10, (unsigned __int64)v10[1]);
  std::operator+<wchar_t>(a1, v15, &v12);
  std::wstring::_Tidy_deallocate(v15);
  std::wstring::_Tidy_deallocate(&v12);
  return a1;
}
