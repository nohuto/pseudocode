/*
 * XREFs of ??4?$_Tgt_state_t@PEB_W@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800C0F20
 * Callers:
 *     ?_Do_if@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z @ 0x1800C1098 (-_Do_if@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_if@2@@Z.c)
 *     ?_Do_rep0@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1800C1540 (-_Do_rep0@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_N@Z.c)
 *     ?_Match_pat@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C1B50 (-_Match_pat@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Do_rep@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x1800C2764 (-_Do_rep@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@AEAA_NPEAV_Node_rep@2@_NH@Z.c)
 * Callees:
 *     ??$_Copy_memmove_n@PEAIPEAI@std@@YAPEAIPEAI_K0@Z @ 0x1800C21F4 (--$_Copy_memmove_n@PEAIPEAI@std@@YAPEAIPEAI_K0@Z.c)
 *     ??$_Copy_memmove_n@PEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@0@PEAU120@_K0@Z @ 0x1800C2230 (--$_Copy_memmove_n@PEAU_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple.c)
 *     ?_Clear_and_reserve_geometric@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x18014DCB0 (-_Clear_and_reserve_geometric@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_K@Z @ 0x18018CF74 (-_Clear_and_reserve_geometric@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$.c)
 */

_QWORD *__fastcall std::_Tgt_state_t<wchar_t const *>::operator=(_QWORD *a1, _QWORD *a2)
{
  void **v2; // r15
  __int64 *v3; // rdi
  char *v6; // r13
  __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbp
  char *v10; // rcx
  __int64 *v11; // rsi
  char *v12; // r15
  __int64 v13; // rbx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rbp
  char *v16; // rcx

  v2 = (void **)(a2 + 1);
  v3 = a1 + 1;
  *a1 = *a2;
  if ( a1 + 1 != a2 + 1 )
  {
    v6 = (char *)*v2;
    v7 = *v3;
    v8 = (__int64)(a2[2] - a2[1]) >> 2;
    if ( v8 > (__int64)(a1[3] - a1[1]) >> 2 )
    {
      std::vector<unsigned int>::_Clear_and_reserve_geometric(a1 + 1, (__int64)(a2[2] - a2[1]) >> 2);
      v7 = *v3;
    }
    else
    {
      v9 = (a1[2] - v7) >> 2;
      if ( v8 > v9 )
      {
        std::_Copy_memmove_n<unsigned int *,unsigned int *>(*v2);
        v7 = v3[1];
        v8 -= v9;
        v10 = &v6[4 * v9];
        goto LABEL_5;
      }
    }
    v10 = v6;
LABEL_5:
    std::_Copy_memmove_n<unsigned int *,unsigned int *>(v10);
    v3[1] = v7 + 4 * v8;
    v3[3] = (__int64)v2[3];
  }
  v11 = a1 + 5;
  if ( a1 + 5 != a2 + 5 )
  {
    v12 = (char *)a2[5];
    v13 = *v11;
    v14 = (__int64)(a2[6] - (_QWORD)v12) >> 4;
    if ( v14 > (__int64)(a1[7] - a1[5]) >> 4 )
    {
      std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Clear_and_reserve_geometric(
        a1 + 5,
        v14);
      v13 = *v11;
    }
    else
    {
      v15 = (a1[6] - v13) >> 4;
      if ( v14 > v15 )
      {
        std::_Copy_memmove_n<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t *,std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t *>(v12);
        v13 = a1[6];
        v14 -= v15;
        v16 = &v12[16 * v15];
        goto LABEL_10;
      }
    }
    v16 = v12;
LABEL_10:
    std::_Copy_memmove_n<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t *,std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t *>(v16);
    a1[6] = v13 + 16 * v14;
  }
  return a1;
}
