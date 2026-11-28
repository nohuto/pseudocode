/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@PEAUState@DFA@re2@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802129E0
 * Callers:
 *     _std::_Hash_std::_Uset_traits_re2::DFA::State___std::_Uhash_compare_re2::DFA::State___re2::DFA::StateHash_re2::DFA::StateEqual__std::allocator_re2::DFA::State____0___::emplace_re2::DFA::State___const_&__::_1_::dtor$0 @ 0x18037BFE0 (_std--_Hash_std--_Uset_traits_re2--DFA--State___std--_Uhash_compare_re2--DFA--State___re2--DFA--.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<re2::DFA::State *,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<re2::DFA::State *,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x18);
}
