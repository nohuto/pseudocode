/*
 * XREFs of ?_Better_match@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NXZ @ 0x1800E10A0
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800E30B8 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Better_match(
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
