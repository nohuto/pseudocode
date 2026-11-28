/*
 * XREFs of ?_Do_if@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x18034A044
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18034A91C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 * Callees:
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@XZ @ 0x18009E954 (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180349410 (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ??4?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180349568 (--4-$_Tgt_state_t@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@QEAAAEAV01@AEBV01@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18034A91C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Do_if(
        __int64 a1,
        __int64 a2)
{
  __int64 v5; // r14
  __int64 i; // rsi
  __int64 v7; // rdi
  _QWORD v8[8]; // [rsp+28h] [rbp-29h] BYREF
  _QWORD v9[8]; // [rsp+68h] [rbp+17h] BYREF

  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
    v8,
    (_QWORD *)a1);
  while ( 1 )
  {
    if ( !a2 )
    {
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v8);
      return 0;
    }
    std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::operator=(a1, (__int64)v8);
    if ( (unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                            a1,
                            *(_QWORD *)(a2 + 16)) )
      break;
    a2 = *(_QWORD *)(a2 + 40);
  }
  if ( *(_BYTE *)(a1 + 200) )
  {
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
      v9,
      (_QWORD *)a1);
    v5 = (__int64)(*(_QWORD *)a1 - v8[0]) >> 1;
    for ( i = *(_QWORD *)(a2 + 40); i; i = *(_QWORD *)(i + 40) )
    {
      std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::operator=(a1, (__int64)v8);
      if ( (unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                              a1,
                              *(_QWORD *)(i + 16)) )
      {
        v7 = (__int64)(*(_QWORD *)a1 - v8[0]) >> 1;
        if ( v5 < v7 )
        {
          std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::operator=((__int64)v9, a1);
          v5 = v7;
        }
      }
    }
    std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::operator=(a1, (__int64)v9);
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v9);
  }
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v8);
  return 1;
}
