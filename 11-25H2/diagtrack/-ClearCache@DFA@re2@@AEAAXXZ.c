/*
 * XREFs of ?ClearCache@DFA@re2@@AEAAXXZ @ 0x1801AF280
 * Callers:
 *     ?DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z @ 0x1801AF310 (-DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z.c)
 *     ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x1801AF5F0 (-ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall re2::DFA::ClearCache(re2::DFA *this)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rbx
  char *v4; // rcx
  int v5; // r8d
  const struct std::nothrow_t *v6; // rdx
  char *v7; // rax
  unsigned __int64 v8; // rcx

  v1 = (_QWORD *)*((_QWORD *)this + 11);
  v3 = (_QWORD *)*v1;
  while ( v3 != v1 )
  {
    v4 = (char *)v3[2];
    v3 = (_QWORD *)*v3;
    v5 = 4 * (*((_DWORD *)v4 + 2) + 2 * (*(_DWORD *)(*(_QWORD *)this + 20LL) + 3));
    v6 = (const struct std::nothrow_t *)v5;
    if ( (unsigned __int64)v5 >= 0x1000 )
    {
      v7 = (char *)*((_QWORD *)v4 - 1);
      v6 = (const struct std::nothrow_t *)(v5 + 39LL);
      v8 = v4 - v7 - 8;
      if ( v8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v8, v6);
        JUMPOUT(0x1801AF307LL);
      }
      v4 = v7;
    }
    operator delete(v4, v6);
  }
  std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::clear((char *)this + 80);
}
