/*
 * XREFs of ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_K1EV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180104260
 * Callers:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180104208 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEA_KAEAE@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_K2AEAE@Z @ 0x18022BCB4 (--$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEA_KAEAE@std@@YAXAE.c)
 * Callees:
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x18007C4C0 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x18007C660 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@U_String_co_ea_18007C660.c)
 *     ??$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z @ 0x18007C810 (--$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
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
  __int128 *v9; // rsi
  __int64 v10; // rcx
  _WORD *v11; // r11
  __int64 v12; // r11
  __int64 v13; // rdx
  __int64 v14; // r8
  wchar_t **v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int128 v22; // [rsp+38h] [rbp-41h] BYREF
  __int64 v23; // [rsp+48h] [rbp-31h]
  __int64 v24; // [rsp+50h] [rbp-29h]
  __int128 v25; // [rsp+58h] [rbp-21h] BYREF
  __m128i si128; // [rsp+68h] [rbp-11h]
  __int128 v27; // [rsp+78h] [rbp-1h] BYREF
  __m128i v28; // [rsp+88h] [rbp+Fh]

  *(_BYTE *)(a1 + 8) = 0;
  v9 = (__int128 *)(a1 + 16);
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_WORD *)(a1 + 16) = 0;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ETWForwarder::`vftable';
  *(_OWORD *)(a1 + 48) = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 64) = a3;
  *(_QWORD *)(a1 + 72) = a4;
  *(_BYTE *)(a1 + 80) = a5;
  *(_BYTE *)(a1 + 81) = a7;
  *(_BYTE *)(a1 + 82) = 0;
  v10 = a1 + 88;
  *(_OWORD *)v10 = 0LL;
  *(_QWORD *)(v10 + 16) = 0LL;
  *(_QWORD *)(v10 + 24) = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)v10, *(const void **)a6, *(_QWORD *)(a6 + 8));
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  std::wstring::_Construct<0,wchar_t>((__int64 *)&v22, 0, 0x27uLL);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v22) )
    v11 = (_WORD *)v22;
  *v11 = 123;
  tlx::guid_to_string_upper<wchar_t>(v11 + 1, a2);
  *(_DWORD *)(v12 + 74) = 125;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v22) )
    v13 = v22;
  v23 = v14;
  *(_WORD *)(v13 + 2 * v14) = 0;
  v25 = 0LL;
  si128 = 0LL;
  v15 = &Microsoft::Diagnostics::ETWForwarder::k_etwGroupForwarderIdPrefix;
  if ( !a7 )
    v15 = &Microsoft::Diagnostics::ETWForwarder::k_etwForwarderIdPrefix;
  std::wstring::_Construct<1,wchar_t *>((char **)&v25, *v15, (unsigned __int64)v15[1]);
  std::wstring::wstring((__int64)&v27, v16, (__int64)&v25, (__int64)&v22);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v25) )
    std::wstring::_Deallocate_for_capacity(v17, v25, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v25) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v22) )
    std::wstring::_Deallocate_for_capacity(v18, v22, v24);
  if ( v9 != &v27 )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v9) )
      std::wstring::_Deallocate_for_capacity(v19, *(_QWORD *)v9, *((_QWORD *)v9 + 3));
    *((_QWORD *)v9 + 3) = 7LL;
    *v9 = v27;
    v9[1] = (__int128)v28;
    v28 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v27) = 0;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v27) )
    std::wstring::_Deallocate_for_capacity(v20, v27, v28.m128i_i64[1]);
  return a1;
}
