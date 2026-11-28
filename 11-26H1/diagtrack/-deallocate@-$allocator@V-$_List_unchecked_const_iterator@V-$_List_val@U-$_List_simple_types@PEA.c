/*
 * XREFs of ?deallocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAXQEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180214D00
 * Callers:
 *     ??0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z @ 0x180212630 (--0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@2@@Z @ 0x180214920 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_180214920.c)
 *     ??0Compiler@re2@@QEAA@XZ @ 0x180221BB0 (--0Compiler@re2@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<re2::DFA::State *>>,std::_Iterator_base0>>::deallocate(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  const struct std::nothrow_t *v4; // rdx

  v4 = (const struct std::nothrow_t *)(8 * a3);
  if ( (unsigned __int64)(8 * a3) >= 0x1000 )
  {
    v4 = (const struct std::nothrow_t *)((char *)v4 + 39);
    if ( (unsigned __int64)a2 - *(a2 - 1) - 8 > 0x1F )
      _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
    a2 = (_QWORD *)*(a2 - 1);
  }
  operator delete(a2, v4);
}
