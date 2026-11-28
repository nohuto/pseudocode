/*
 * XREFs of ?_Growmap@?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@AEAAX_K@Z @ 0x180228480
 * Callers:
 *     ?push@?$stack@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@@std@@QEAAX$$QEAU?$WalkState@PEAVRegexp@re2@@@re2@@@Z @ 0x180228650 (-push@-$stack@U-$WalkState@PEAVRegexp@re2@@@re2@@V-$deque@U-$WalkState@PEAVRegexp@re2@@@re2@@V-$.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ?_Xlen@?$deque@U?$WalkState@UFrag@re2@@@re2@@V?$allocator@U?$WalkState@UFrag@re2@@@re2@@@std@@@std@@CAXXZ @ 0x18020DDE0 (-_Xlen@-$deque@U-$WalkState@UFrag@re2@@@re2@@V-$allocator@U-$WalkState@UFrag@re2@@@re2@@@std@@@s.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

void __fastcall std::deque<re2::WalkState<re2::Regexp *>>::_Growmap(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  char *v6; // rax
  __int64 v7; // r15
  unsigned __int64 v8; // rcx
  char *v9; // r14
  char *i; // r12
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  size_t v13; // rdi
  const void *v14; // rdx
  char *v15; // r12
  size_t v16; // r8
  char *v17; // rcx
  _QWORD *v18; // rcx
  const struct std::nothrow_t *v19; // rdx

  v3 = 1LL;
  v4 = a1[2];
  if ( v4 )
    v3 = v4;
  while ( v3 - v4 < a2 || v3 < 8 )
  {
    if ( 0x555555555555555LL - v3 < v3 )
      std::deque<re2::WalkState<re2::Frag>>::_Xlen();
    v3 *= 2LL;
  }
  v5 = a1[3];
  if ( v3 > 0x1FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8 * v3);
  v7 = 8 * v5;
  v8 = v3 >> 1;
  v9 = v6;
  for ( i = &v6[8 * v5]; v3 <= v8; v3 *= 2LL )
    ;
  v11 = a1[2];
  v12 = v3 - v11;
  v13 = 8 * v11 - v7;
  memmove_0(i, (const void *)(a1[1] + v7), v13);
  v14 = (const void *)a1[1];
  v15 = &i[v13];
  if ( v5 > v12 )
  {
    memmove_0(v15, v14, 8 * v12);
    memmove_0(v9, (const void *)(8 * v12 + a1[1]), v7 - 8 * v12);
    v17 = &v9[v7 - 8 * v12];
    v16 = 8 * v12;
  }
  else
  {
    memmove_0(v15, v14, 8 * v5);
    memset_0(&v15[v7], 0, 8 * (v12 - v5));
    v16 = 8 * v5;
    v17 = v9;
  }
  memset_0(v17, 0, v16);
  v18 = (_QWORD *)a1[1];
  if ( v18 )
  {
    v19 = (const struct std::nothrow_t *)(8LL * a1[2]);
    if ( (unsigned __int64)v19 >= 0x1000 )
    {
      v19 = (const struct std::nothrow_t *)((char *)v19 + 39);
      if ( (unsigned __int64)v18 - *(v18 - 1) - 8 > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      v18 = (_QWORD *)*(v18 - 1);
    }
    operator delete(v18, v19);
  }
  a1[2] += v12;
  a1[1] = v9;
}
