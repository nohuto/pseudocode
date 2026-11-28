/*
 * XREFs of ??$_Uninitialized_move@PEAUSELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@YAPEAUSELECTED_INPUT_METHOD_DATA@@QEAU1@0PEAU1@AEAV?$allocator@USELECTED_INPUT_METHOD_DATA@@@0@@Z @ 0x1802462B8
 * Callers:
 *     ??$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@AEAAPEAUSELECTED_INPUT_METHOD_DATA@@QEAU2@AEBU2@@Z @ 0x1802460D8 (--$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@-$vector@USELECTED_INPUT_METHOD_DATA@@V-.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@0@PEAU120@00@Z @ 0x1800288FC (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_t.c)
 */

char *__fastcall std::_Uninitialized_move<SELECTED_INPUT_METHOD_DATA *>(void *a1, __int64 a2, char *a3)
{
  std::_Copy_memmove<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t *,std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t *>(
    a1,
    a2,
    a3);
  return &a3[684 * ((a2 - (__int64)a1) / 684)];
}
