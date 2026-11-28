/*
 * XREFs of ?DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z @ 0x1801AF310
 * Callers:
 *     ??1Prog@re2@@QEAA@XZ @ 0x1801A45B0 (--1Prog@re2@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$SparseSetT@X@re2@@QEAA@XZ @ 0x1801A42D0 (--1-$SparseSetT@X@re2@@QEAA@XZ.c)
 *     ??1?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x1801AE8C0 (--1-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23.c)
 *     ?ClearCache@DFA@re2@@AEAAXXZ @ 0x1801AF280 (-ClearCache@DFA@re2@@AEAAXXZ.c)
 */

void __fastcall re2::Prog::DeleteDFA(re2::Prog *this, struct re2::DFA *a2)
{
  void *v3; // rdi
  void *v4; // rdi
  char *v5; // rcx
  const struct std::nothrow_t *v6; // rdx
  char *v7; // r8
  char *v8; // rcx

  if ( a2 )
  {
    v3 = (void *)*((_QWORD *)a2 + 3);
    if ( v3 )
    {
      re2::SparseSetT<void>::~SparseSetT<void>(*((_QWORD *)a2 + 3));
      operator delete(v3, (const struct std::nothrow_t *)0x38);
    }
    v4 = (void *)*((_QWORD *)a2 + 4);
    if ( v4 )
    {
      re2::SparseSetT<void>::~SparseSetT<void>(*((_QWORD *)a2 + 4));
      operator delete(v4, (const struct std::nothrow_t *)0x38);
    }
    re2::DFA::ClearCache(a2);
    std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::~_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>((__int64)a2 + 80);
    v5 = (char *)*((_QWORD *)a2 + 6);
    if ( v5 )
    {
      v6 = (const struct std::nothrow_t *)(4LL * *((int *)a2 + 10));
      if ( (unsigned __int64)v6 >= 0x1000 )
      {
        v7 = (char *)*((_QWORD *)v5 - 1);
        v6 = (const struct std::nothrow_t *)((char *)v6 + 39);
        v8 = (char *)(v5 - v7);
        if ( (unsigned __int64)(v8 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v8, v6);
          JUMPOUT(0x1801AF3C8LL);
        }
        v5 = v7;
      }
      operator delete(v5, v6);
    }
    operator delete(a2, (const struct std::nothrow_t *)0xD0);
  }
}
