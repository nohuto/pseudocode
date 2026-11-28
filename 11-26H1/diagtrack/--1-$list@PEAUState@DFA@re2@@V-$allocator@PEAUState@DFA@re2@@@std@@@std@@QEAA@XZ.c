/*
 * XREFs of ??1?$list@PEAUState@DFA@re2@@V?$allocator@PEAUState@DFA@re2@@@std@@@std@@QEAA@XZ @ 0x180212A00
 * Callers:
 *     _re2::DFA::DFA_::_1_::dtor$7 @ 0x18037C070 (_re2--DFA--DFA_--_1_--dtor$7.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::list<re2::DFA::State *>::~list<re2::DFA::State *>(void **a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v1 = (_QWORD **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *v1;
  if ( *v1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3, (const struct std::nothrow_t *)0x18);
      v3 = v4;
    }
    while ( v4 );
  }
  operator delete(*a1, (const struct std::nothrow_t *)0x18);
}
