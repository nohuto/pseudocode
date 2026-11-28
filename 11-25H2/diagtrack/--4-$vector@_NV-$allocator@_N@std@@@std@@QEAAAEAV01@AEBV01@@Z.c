/*
 * XREFs of ??4?$vector@_NV?$allocator@_N@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800C47E0
 * Callers:
 *     ??4?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180347E88 (--4-$_Tgt_state_t@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@QEAAAEAV01@AEBV01@.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180348B94 (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@st.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180348D1C (-_Do_rep0@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_W@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18034923C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180349718 (-_Match_pat@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1801428E4 (-_Clear_and_reserve_geometric@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

void **__fastcall std::vector<bool>::operator=(void **a1, char **a2)
{
  char *v4; // rsi
  char *v5; // r12
  unsigned __int64 v6; // rbp
  char *v7; // rdx
  char *v8; // r15
  void *v9; // rcx
  unsigned __int64 v10; // r15
  __int64 v11; // rdi

  if ( a1 != (void **)a2 )
  {
    v4 = (char *)*a1;
    v5 = *a2;
    v6 = (a2[1] - *a2) >> 2;
    if ( v6 > ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2 )
    {
      std::vector<unsigned int>::_Clear_and_reserve_geometric(a1, v6);
      v4 = (char *)*a1;
      v11 = 4 * v6;
      memmove_0(*a1, v5, 4 * v6);
    }
    else
    {
      v7 = *a2;
      v8 = (char *)a1[1];
      v9 = *a1;
      v10 = (v8 - v4) >> 2;
      if ( v6 > v10 )
      {
        memmove_0(v4, v5, 4 * v10);
        v4 = (char *)a1[1];
        v7 = &v5[4 * v10];
        v9 = v4;
        v6 -= v10;
      }
      v11 = 4 * v6;
      memmove_0(v9, v7, 4 * v6);
    }
    a1[1] = &v4[v11];
    a1[3] = a2[3];
  }
  return a1;
}
