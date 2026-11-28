/*
 * XREFs of ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18034A274
 * Callers:
 *     ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x18034A584 (-_Do_rep@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std.c)
 * Callees:
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@XZ @ 0x18009E954 (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800C4800 (--4-$vector@_NV-$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180349410 (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ??4?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180349568 (--4-$_Tgt_state_t@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@QEAAAEAV01@AEBV01@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18034A91C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Do_rep0(
        __int64 a1,
        __int64 a2,
        char a3)
{
  char v6; // bp
  int v7; // r14d
  __int64 v8; // rbx
  char v9; // r12
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rbx
  __int64 *v13; // rdx
  _QWORD v15[8]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-68h] BYREF
  char *v17; // [rsp+68h] [rbp-60h] BYREF

  v6 = 0;
  v7 = 0;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
    &v16,
    (_QWORD *)a1);
  while ( v7 < *(_DWORD *)(a2 + 32) )
  {
    v8 = *(_QWORD *)a1;
    if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                             a1,
                             *(_QWORD *)(a2 + 16)) )
    {
      std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::operator=(a1, (__int64)&v16);
      goto LABEL_23;
    }
    if ( v8 == *(_QWORD *)a1 )
      v7 = *(_DWORD *)(a2 + 32) - 1;
    ++v7;
  }
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
    v15,
    (_QWORD *)a1);
  v9 = 0;
  v10 = *(_QWORD *)a1;
  if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                           a1,
                           *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
    goto LABEL_11;
  if ( a3 )
  {
    std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::operator=((__int64)v15, a1);
    v9 = 1;
LABEL_11:
    while ( 1 )
    {
      if ( *(_DWORD *)(a2 + 36) != -1 )
      {
        v11 = v7++;
        if ( v11 >= *(_DWORD *)(a2 + 36) )
          break;
      }
      *(_QWORD *)a1 = v10;
      std::vector<bool>::operator=((void **)(a1 + 8), &v17);
      if ( !(unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                               a1,
                               *(_QWORD *)(a2 + 16)) )
        break;
      v12 = *(_QWORD *)a1;
      if ( (unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                              a1,
                              *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
      {
        if ( !a3 )
          goto LABEL_19;
        std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::operator=((__int64)v15, a1);
        v9 = 1;
      }
      if ( v10 == v12 )
        break;
      v10 = v12;
    }
    v13 = &v16;
    if ( v9 )
      v13 = v15;
    std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::operator=(a1, (__int64)v13);
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v15);
    v6 = v9;
  }
  else
  {
LABEL_19:
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v15);
    v6 = 1;
  }
LABEL_23:
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(&v16);
  return v6;
}
