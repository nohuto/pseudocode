/*
 * XREFs of ?ClearCache@DFA@re2@@AEAAXXZ @ 0x180213340
 * Callers:
 *     ?DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z @ 0x180213400 (-DeleteDFA@Prog@re2@@AEAAXPEAVDFA@2@@Z.c)
 *     ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x180213700 (-ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall re2::DFA::ClearCache(re2::DFA *this)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rbx
  _DWORD *v4; // rcx
  int v5; // r8d
  const struct std::nothrow_t *v6; // rdx

  v1 = (_QWORD *)*((_QWORD *)this + 11);
  v3 = (_QWORD *)*v1;
  while ( v3 != v1 )
  {
    v4 = (_DWORD *)v3[2];
    v3 = (_QWORD *)*v3;
    v5 = 4 * (v4[2] + 2 * (*(_DWORD *)(*(_QWORD *)this + 20LL) + 3));
    v6 = (const struct std::nothrow_t *)v5;
    if ( (unsigned __int64)v5 >= 0x1000 )
    {
      v6 = (const struct std::nothrow_t *)(v5 + 39LL);
      if ( (unsigned __int64)v4 - *((_QWORD *)v4 - 1) - 8 > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      v4 = (_DWORD *)*((_QWORD *)v4 - 1);
    }
    operator delete(v4, v6);
  }
  std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::clear((char *)this + 80);
}
