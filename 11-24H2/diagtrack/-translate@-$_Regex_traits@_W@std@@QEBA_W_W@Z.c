/*
 * XREFs of ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801799D8
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18009F370 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800A3BA0 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Add_char@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAX_W@Z @ 0x1800A4874 (-_Add_char@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAX_W@Z.c)
 *     ?_ClassRanges@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A5340 (-_ClassRanges@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Skip@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z @ 0x1800C5170 (-_Skip@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAAPEB_WPEB_W0PEAV_Node_base@2@@Z.c)
 *     ?_Do_class@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801281D0 (-_Do_class@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_W.c)
 *     ??R?$_Cmp_collate@V?$regex_traits@_W@std@@@std@@QEAA_N_W0@Z @ 0x180222DC0 (--R-$_Cmp_collate@V-$regex_traits@_W@std@@@std@@QEAA_N_W0@Z.c)
 *     ?_Skip@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@V32@0PEAV_Node_base@2@@Z @ 0x18034B2D4 (-_Skip@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ?_Skip@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA?AV?$_String_view_iterator@U?$char_traits@_W@std@@@2@V32@0PEAV_Node_base@2@@Z @ 0x18034B618 (-_Skip@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_W@2@V.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::_Regex_traits<wchar_t>::translate(__int64 *a1, unsigned __int16 a2)
{
  __int64 v2; // rcx
  unsigned __int16 v3; // bx
  __int64 v4; // rcx
  unsigned __int16 v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[14]; // [rsp+32h] [rbp-46h] BYREF
  _QWORD v8[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = *a1;
  v6 = a2;
  (*(void (__fastcall **)(__int64, _QWORD *, unsigned __int16 *, _BYTE *))(*(_QWORD *)v2 + 32LL))(v2, v8, &v6, v7);
  if ( v8[2] == 1LL )
    v3 = *(_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v8);
  else
    v3 = v6;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v8) )
    std::wstring::_Deallocate_for_capacity(v4, v8[0], v8[3]);
  return v3;
}
