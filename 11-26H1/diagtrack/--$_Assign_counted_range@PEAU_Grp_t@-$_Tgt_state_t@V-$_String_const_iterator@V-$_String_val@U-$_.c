/*
 * XREFs of ??$_Assign_counted_range@PEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@3@@std@@AEAAXPEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@1@_K@Z @ 0x180151AB8
 * Callers:
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180151A60 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 * Callees:
 *     ??$_Copy_memmove_n@PEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@0@PEAU120@_K0@Z @ 0x1800C2230 (--$_Copy_memmove_n@PEAU_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple.c)
 *     ?_Clear_and_reserve_geometric@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@3@@std@@AEAAX_K@Z @ 0x1801F5EDC (-_Clear_and_reserve_geometric@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_Stri.c)
 */

__int64 __fastcall std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>::_Assign_counted_range<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t *>(
        void **a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // rbx
  __int64 v4; // rdi
  char *v7; // rcx
  __int64 result; // rax
  unsigned __int64 v9; // rsi

  v3 = (char *)*a1;
  v4 = a3;
  if ( a3 <= ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 4 )
  {
    v9 = ((_BYTE *)a1[1] - v3) >> 4;
    if ( a3 > v9 )
    {
      std::_Copy_memmove_n<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t *,std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t *>(
        a2,
        ((_BYTE *)a1[1] - v3) >> 4,
        *a1);
      v3 = (char *)a1[1];
      v4 -= v9;
      v7 = &a2[16 * v9];
      goto LABEL_4;
    }
  }
  else
  {
    std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>::_Clear_and_reserve_geometric(
      a1,
      a3);
    v3 = (char *)*a1;
  }
  v7 = a2;
LABEL_4:
  result = std::_Copy_memmove_n<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t *,std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t *>(
             v7,
             v4,
             v3);
  a1[1] = &v3[16 * v4];
  return result;
}
