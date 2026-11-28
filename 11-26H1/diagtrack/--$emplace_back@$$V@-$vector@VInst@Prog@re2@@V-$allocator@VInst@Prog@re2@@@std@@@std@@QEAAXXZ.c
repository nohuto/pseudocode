/*
 * XREFs of ??$emplace_back@$$V@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@QEAAXXZ @ 0x180207B60
 * Callers:
 *     ?EmitList@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@PEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x180209360 (-EmitList@Prog@re2@@QEAAXHPEAV-$SparseArray@H@2@PEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x180206530 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

__int64 __fastcall std::vector<re2::Prog::Inst>::emplace_back<>(const void **a1)
{
  char *v2; // rcx
  char *v3; // rdi
  __int64 result; // rax
  __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rbp
  char *v9; // r14
  char *v10; // rcx
  char *v11; // r8
  _BYTE *v12; // rdx
  size_t v13; // r8

  v2 = (char *)a1[2];
  v3 = (char *)a1[1];
  if ( v3 == v2 )
  {
    v5 = (v3 - (_BYTE *)*a1) >> 3;
    if ( v5 == 0x1FFFFFFFFFFFFFFFLL )
      std::vector<re2::Prog::Inst>::_Xlength();
    v6 = (v2 - (_BYTE *)*a1) >> 3;
    v7 = v6 >> 1;
    if ( v6 <= 0x1FFFFFFFFFFFFFFFLL - (v6 >> 1) )
    {
      v8 = v5 + 1;
      if ( v7 + v6 >= v5 + 1 )
        v8 = v7 + v6;
      if ( v8 > 0x1FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
    }
    else
    {
      v8 = 0x1FFFFFFFFFFFFFFFLL;
    }
    v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8 * v8);
    v10 = v9;
    *(_QWORD *)&v9[8 * v5] = 0LL;
    v11 = (char *)a1[1];
    v12 = *a1;
    if ( v3 == v11 )
    {
      v13 = v11 - v12;
    }
    else
    {
      memmove_0(v9, v12, v3 - v12);
      v13 = (_BYTE *)a1[1] - v3;
      v10 = &v9[8 * v5 + 8];
      v12 = v3;
    }
    memmove_0(v10, v12, v13);
    return std::vector<re2::RuneRange>::_Change_array(a1, v9, v5 + 1, v8);
  }
  else
  {
    result = 0LL;
    *(_QWORD *)v3 = 0LL;
    a1[1] = (char *)a1[1] + 8;
  }
  return result;
}
