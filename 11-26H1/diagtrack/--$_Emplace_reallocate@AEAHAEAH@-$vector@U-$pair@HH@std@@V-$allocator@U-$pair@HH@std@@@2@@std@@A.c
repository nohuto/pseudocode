/*
 * XREFs of ??$_Emplace_reallocate@AEAHAEAH@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@AEAAPEAU?$pair@HH@1@QEAU21@AEAH1@Z @ 0x180206CA0
 * Callers:
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x180208570 (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 *     ?Recolor@ByteMapBuilder@re2@@AEAAHH@Z @ 0x18020C040 (-Recolor@ByteMapBuilder@re2@@AEAAHH@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x180206530 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

char *__fastcall std::vector<std::pair<int,int>>::_Emplace_reallocate<int &,int &>(
        _QWORD *a1,
        _BYTE *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 v5; // rbp
  __int64 v6; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rcx
  __int64 v12; // r12
  char *v13; // rdi
  char *v14; // r14
  void *v15; // rcx
  _BYTE *v16; // r8
  _QWORD *v17; // rdx
  size_t v18; // r8
  unsigned __int64 v19; // rax
  _QWORD *v20; // rcx
  const struct std::nothrow_t *v21; // rdx
  char *result; // rax

  v5 = (__int64)&a2[-*a1] >> 3;
  v6 = (__int64)(a1[1] - *a1) >> 3;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<re2::Prog::Inst>::_Xlength();
  v9 = (__int64)(a1[2] - *a1) >> 3;
  v10 = v6 + 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v19 = (v9 >> 1) + v9;
    v11 = v10;
    if ( v19 >= v10 )
      v11 = v19;
    if ( v11 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v11 = 0x1FFFFFFFFFFFFFFFLL;
  }
  v12 = 8 * v11;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8 * v11);
  v14 = &v13[8 * v5];
  *(_DWORD *)v14 = *a3;
  *((_DWORD *)v14 + 1) = *a4;
  v15 = v13;
  v16 = (_BYTE *)a1[1];
  v17 = (_QWORD *)*a1;
  if ( a2 == v16 )
  {
    v18 = v16 - (_BYTE *)v17;
  }
  else
  {
    memmove_0(v13, v17, a2 - (_BYTE *)v17);
    v15 = v14 + 8;
    v18 = a1[1] - (_QWORD)a2;
    v17 = a2;
  }
  memmove_0(v15, v17, v18);
  v20 = (_QWORD *)*a1;
  if ( *a1 )
  {
    v21 = (const struct std::nothrow_t *)((a1[2] - (_QWORD)v20) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (unsigned __int64)v21 >= 0x1000 )
    {
      v21 = (const struct std::nothrow_t *)((char *)v21 + 39);
      if ( (unsigned __int64)v20 - *(v20 - 1) - 8 > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      v20 = (_QWORD *)*(v20 - 1);
    }
    operator delete(v20, v21);
  }
  *a1 = v13;
  result = &v13[8 * v5];
  a1[1] = &v13[8 * v10];
  a1[2] = &v13[v12];
  return result;
}
