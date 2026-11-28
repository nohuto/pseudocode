/*
 * XREFs of ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@2@@Z @ 0x180214920
 * Callers:
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x180214A00 (-_Forced_rehash@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@PEAUState@DFA@re2@@.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1802253C0 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$fill@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@std@@V12@@std@@YAXQEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@0@0AEBV10@@Z @ 0x1802125A0 (--$fill@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KH@std@@@.c)
 *     ?deallocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAXQEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180214D00 (-deallocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEA.c)
 */

unsigned __int64 __fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,int>>>>>>::_Assign_grow(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 *v5; // rcx
  __int64 v6; // r14
  unsigned __int64 *v7; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v5 = *(unsigned __int64 **)a1;
  if ( (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v5) >> 3 >= a2 )
    return std::fill<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,int>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,int>>>>>(
             v5,
             *(unsigned __int64 **)(a1 + 8),
             &v9);
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v6 = a2;
  v7 = (unsigned __int64 *)std::_Allocate<16,std::_Default_allocate_traits>(8 * a2);
  if ( (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3 )
    std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<re2::DFA::State *>>,std::_Iterator_base0>>::deallocate(a1);
  result = (unsigned __int64)&v7[v6];
  *(_QWORD *)a1 = v7;
  *(_QWORD *)(a1 + 8) = &v7[v6];
  *(_QWORD *)(a1 + 16) = &v7[v6];
  if ( v7 != &v7[v6] )
  {
    do
      *v7++ = a3;
    while ( v7 != (unsigned __int64 *)result );
  }
  return result;
}
