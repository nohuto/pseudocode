/*
 * XREFs of ??1?$unordered_set@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@V?$allocator@PEAUState@DFA@re2@@@std@@@std@@QEAA@XZ @ 0x180212A70
 * Callers:
 *     _re2::DFA::DFA_::_1_::dtor$1 @ 0x18037C020 (_re2--DFA--DFA_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAA@XZ @ 0x180207DC0 (--1-$vector@U-$pair@HH@std@@V-$allocator@U-$pair@HH@std@@@2@@std@@QEAA@XZ.c)
 */

void __fastcall std::unordered_set<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual,std::allocator<re2::DFA::State *>>::~unordered_set<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual,std::allocator<re2::DFA::State *>>(
        __int64 a1)
{
  _QWORD **v2; // rdx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  std::vector<std::pair<int,int>>::~vector<std::pair<int,int>>(a1 + 24);
  v2 = *(_QWORD ***)(a1 + 8);
  *v2[1] = 0LL;
  v3 = *v2;
  if ( *v2 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3, (const struct std::nothrow_t *)0x18);
      v3 = v4;
    }
    while ( v4 );
  }
  operator delete(*(void **)(a1 + 8), (const struct std::nothrow_t *)0x18);
}
