/*
 * XREFs of ?_Better_match@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NXZ @ 0x18035CA78
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18012A100 (-_Match_pat@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180151554 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Matcher<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t,std::regex_traits<wchar_t>,std::_String_view_iterator<std::char_traits<wchar_t>>>::_Better_match(
        __int64 a1)
{
  unsigned int i; // r9d
  unsigned __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r11
  __int64 v6; // rdx
  __int64 v7; // rcx

  for ( i = 0; i < *(_DWORD *)(a1 + 196); ++i )
  {
    v3 = (unsigned __int64)i >> 5;
    if ( ((1 << i) & *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * v3)) != 0
      && ((1 << i) & *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v3)) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 104);
      v5 = *(_QWORD *)(a1 + 40);
      v6 = *(_QWORD *)(v4 + 16LL * i);
      v7 = *(_QWORD *)(v5 + 16LL * i);
      if ( v6 != v7 )
        return (__int64)((v6 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)((v7 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL);
      v6 = *(_QWORD *)(v4 + 16LL * i + 8);
      v7 = *(_QWORD *)(v5 + 16LL * i + 8);
      if ( v6 != v7 )
        return (__int64)((v6 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)((v7 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL);
    }
  }
  return 0;
}
