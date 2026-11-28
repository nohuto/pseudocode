/*
 * XREFs of ?_Do_if@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x180151194
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180151554 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@00@Z @ 0x18008B0F0 (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t@.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1800C0DDC (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ?_Buy_raw@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_K@Z @ 0x1800C23F0 (-_Buy_raw@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@s.c)
 *     ??0?$_Bt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800C2910 (--0-$_Bt_state_t@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801510BC (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180151554 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180151A60 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Do_if(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rdi
  void *v6; // rbx
  __int64 v8; // rdi
  __int64 v9; // rbx
  _QWORD v10[5]; // [rsp+28h] [rbp-29h] BYREF
  char *v11; // [rsp+50h] [rbp-1h] BYREF
  __int128 v12; // [rsp+58h] [rbp+7h]
  _QWORD v13[8]; // [rsp+68h] [rbp+17h] BYREF

  std::_Bt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Bt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>(
    v10,
    (_QWORD *)a1);
  v11 = 0LL;
  v12 = 0LL;
  v4 = (__int64)(*(_QWORD *)(a1 + 48) - *(_QWORD *)(a1 + 40)) >> 4;
  if ( v4 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<wil::FailureInfo>::_Xlength();
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Buy_raw(
      (__int64 *)&v11,
      v4);
    v5 = *(_QWORD *)(a1 + 48);
    v6 = *(void **)(a1 + 40);
    std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
      v6,
      v5,
      v11);
    *(_QWORD *)&v12 = &v11[(v5 - (_QWORD)v6) & 0xFFFFFFFFFFFFFFF0uLL];
  }
  while ( 1 )
  {
    if ( !a2 )
    {
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v10);
      return 0;
    }
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::operator=(a1, v10);
    if ( (unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                            a1,
                            *(_QWORD *)(a2 + 16)) )
      break;
    a2 = *(_QWORD *)(a2 + 40);
  }
  if ( *(_BYTE *)(a1 + 200) )
  {
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
      v13,
      (_QWORD *)a1);
    v8 = (__int64)(*(_QWORD *)a1 - v10[0]) >> 1;
    while ( 1 )
    {
      a2 = *(_QWORD *)(a2 + 40);
      if ( !a2 )
        break;
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::operator=(a1, v10);
      if ( (unsigned __int8)std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>,wchar_t,std::regex_traits<wchar_t>,std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Match_pat(
                              a1,
                              *(_QWORD *)(a2 + 16)) )
      {
        v9 = (__int64)(*(_QWORD *)a1 - v10[0]) >> 1;
        if ( v8 < v9 )
        {
          std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::operator=(
            v13,
            a1);
          v8 = v9;
        }
      }
    }
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::operator=(a1, v13);
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v13);
  }
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v10);
  return 1;
}
