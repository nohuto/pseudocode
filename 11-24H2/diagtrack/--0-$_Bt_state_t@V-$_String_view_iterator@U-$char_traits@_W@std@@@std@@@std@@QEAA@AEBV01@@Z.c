/*
 * XREFs of ??0?$_Bt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18009EEB0
 * Callers:
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180349410 (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@std@@.c)
 *     ??0?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1803494C8 (--0-$_Tgt_state_t@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18034A91C (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@_W@std@@@std@@@.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18034ADF8 (-_Match_pat@-$_Matcher@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_.c)
 * Callees:
 *     ?_Buy_nonzero@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K@Z @ 0x1800A06D0 (-_Buy_nonzero@-$vector@KV-$allocator@K@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

_QWORD *__fastcall std::_Bt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Bt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  void **v2; // rsi
  const void *v5; // rdx
  char *v6; // rdi
  signed __int64 v7; // rbx

  v2 = (void **)(a1 + 1);
  *a1 = *a2;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  if ( (__int64)(a2[2] - a2[1]) >> 2 )
  {
    std::vector<unsigned long>::_Buy_nonzero(a1 + 1);
    v5 = (const void *)a2[1];
    v6 = (char *)*v2;
    v7 = a2[2] - (_QWORD)v5;
    memmove_0(*v2, v5, v7);
    v2[1] = &v6[4 * (v7 >> 2)];
  }
  v2[3] = (void *)a2[4];
  return a1;
}
