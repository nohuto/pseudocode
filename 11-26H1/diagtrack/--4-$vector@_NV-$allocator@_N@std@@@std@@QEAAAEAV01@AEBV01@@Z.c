/*
 * XREFs of ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800C1470
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C1B50 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180128D48 (-_Do_rep0@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_W@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18012A100 (-_Match_pat@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_.c)
 *     ??4?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18012A60C (--4-$_Tgt_state_t@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@QEAAAEAV01@AEBV01@.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x18015130C (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@st.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180151554 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180151A60 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 * Callees:
 *     ??$_Copy_memmove_n@PEAIPEAI@std@@YAPEAIPEAI_K0@Z @ 0x1800C21F4 (--$_Copy_memmove_n@PEAIPEAI@std@@YAPEAIPEAI_K0@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x18014DCB0 (-_Clear_and_reserve_geometric@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 */

char **__fastcall std::vector<bool>::operator=(char **a1, char **a2)
{
  char *v4; // rdi
  char *v5; // r15
  unsigned __int64 v6; // rsi
  char *v7; // rbp
  char *v8; // rcx
  unsigned __int64 v9; // rbp

  if ( a1 != a2 )
  {
    v4 = *a1;
    v5 = *a2;
    v6 = (a2[1] - *a2) >> 2;
    if ( v6 > (a1[2] - *a1) >> 2 )
    {
      std::vector<unsigned int>::_Clear_and_reserve_geometric(a1, v6);
      v4 = *a1;
      std::_Copy_memmove_n<unsigned int *,unsigned int *>(v5);
    }
    else
    {
      v7 = a1[1];
      v8 = *a2;
      v9 = (v7 - v4) >> 2;
      if ( v6 > v9 )
      {
        std::_Copy_memmove_n<unsigned int *,unsigned int *>(v5);
        v4 = a1[1];
        v8 = &v5[4 * v9];
        v6 -= v9;
      }
      std::_Copy_memmove_n<unsigned int *,unsigned int *>(v8);
    }
    a1[1] = &v4[4 * v6];
    a1[3] = a2[3];
  }
  return a1;
}
