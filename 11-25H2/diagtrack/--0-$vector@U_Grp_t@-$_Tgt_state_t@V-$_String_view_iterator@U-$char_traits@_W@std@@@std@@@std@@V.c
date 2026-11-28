/*
 * XREFs of ??0?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@3@@std@@QEAA@AEBV01@@Z @ 0x180195684
 * Callers:
 *     ??0?$_Tgt_state_t@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180347DE8 (--0-$_Tgt_state_t@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Buy_raw@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAAX_K@Z @ 0x1800A0728 (-_Buy_raw@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@s.c)
 *     ??1?$_Tidy_guard@V?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@3@@std@@@std@@QEAA@XZ @ 0x1800FC9C0 (--1-$_Tidy_guard@V-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_S.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

__int64 *__fastcall std::vector<std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Grp_t>>::vector<std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_view_iterator<std::char_traits<wchar_t>>>::_Grp_t>>(
        __int64 *a1,
        __int64 a2)
{
  unsigned __int64 v4; // rdx
  size_t v5; // rbx
  __int64 v6; // rdi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4;
  if ( v4 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Buy_raw(
      a1,
      v4);
    v5 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
    v6 = *a1;
    memmove_0((void *)*a1, *(const void **)a2, v5);
    v8 = 0LL;
    a1[1] = v6 + (v5 & 0xFFFFFFFFFFFFFFF0uLL);
    std::_Tidy_guard<std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>>::~_Tidy_guard<std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>::_Grp_t>>>(&v8);
  }
  return a1;
}
