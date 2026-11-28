/*
 * XREFs of ?HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016D980
 * Callers:
 *     ?HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0_N@Z @ 0x18016D764 (-HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$cha.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z @ 0x1800BA340 (--$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x1800BA890 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180109554 (-HashData@Sha256Hasher@Diagnostics@Microsoft@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gs.c)
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016DAF8 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::HashStringToGuidString(__int64 a1, __int64 a2)
{
  __int128 *v4; // r11
  __int64 v5; // r11
  __int64 v6; // rdx
  __int128 *v7; // rax
  __int64 v9[3]; // [rsp+28h] [rbp-60h] BYREF
  __int128 v10; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+50h] [rbp-38h]
  unsigned __int64 v12; // [rsp+58h] [rbp-30h]
  __int128 v13; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  gslp::container_to_bytes<std::wstring>(&v13, a2);
  Microsoft::Diagnostics::Sha256Hasher::HashData(a1 + 616, (__int64)v9, (__int64)&v13);
  if ( v9[1] - v9[0] < 0x10uLL )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28E,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      (const char *)0x8007070CLL);
    std::vector<enum gsl::byte>::_Tidy(v9);
    return 2147944204LL;
  }
  else
  {
    v13 = *(_OWORD *)v9[0];
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    std::wstring::_Construct<0,wchar_t>(&v10, 0, 0x27uLL);
    v4 = &v10;
    if ( v12 > 7 )
      v4 = (__int128 *)v10;
    *(_WORD *)v4 = 123;
    tlx::guid_to_string_upper<wchar_t>((_WORD *)v4 + 1, (unsigned __int8 *)&v13);
    *(_DWORD *)(v5 + 74) = 125;
    v6 = --v11;
    v7 = &v10;
    if ( v12 > 7 )
      v7 = (__int128 *)v10;
    *((_WORD *)v7 + v6) = 0;
    std::wstring::operator=(a2, (__int64)&v10);
    std::wstring::_Tidy_deallocate((__int64)&v10);
    if ( v9[0] )
      std::_Deallocate<16>(v9[0], v9[2] - v9[0]);
    return 0LL;
  }
}
