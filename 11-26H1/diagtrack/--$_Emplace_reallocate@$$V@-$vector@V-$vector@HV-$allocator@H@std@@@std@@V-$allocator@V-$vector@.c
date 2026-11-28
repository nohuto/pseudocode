/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@AEAAPEAV?$vector@HV?$allocator@H@std@@@1@QEAV21@@Z @ 0x180206A90
 * Callers:
 *     ?MarkSuccessors@Prog@re2@@QEAAXPEAV?$SparseArray@H@2@0PEAV?$vector@V?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x18020AFB0 (-MarkSuccessors@Prog@re2@@QEAAXPEAV-$SparseArray@H@2@0PEAV-$vector@V-$vector@HV-$allocator@H@std.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x180206530 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAV?$vector@HV?$allocator@H@std@@@std@@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@2@@std@@YAPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x180207AF0 (--$_Uninitialized_move@PEAV-$vector@HV-$allocator@H@std@@@std@@V-$allocator@V-$vector@HV-$alloca.c)
 *     ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ @ 0x18020C240 (-_Tidy@-$vector@HV-$allocator@H@std@@@std@@AEAAXXZ.c)
 */

char *__fastcall std::vector<std::vector<int>>::_Emplace_reallocate<>(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // r12
  char *v11; // r14
  char *v12; // rbp
  _QWORD *v13; // rbx
  _QWORD *v14; // rdx
  _QWORD *v15; // rcx
  _QWORD *v16; // rbx
  _QWORD *i; // rsi
  _QWORD *v18; // r8
  unsigned __int64 v19; // rdx
  char *result; // rax

  v4 = (unsigned __int128)(((__int64)a2 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v5 = ((unsigned __int64)v4 >> 63) + (v4 >> 2);
  v6 = (a1[1] - *a1) / 24LL;
  if ( v6 == 0xAAAAAAAAAAAAAAALL )
    std::vector<re2::Prog::Inst>::_Xlength();
  v7 = v6 + 1;
  v8 = (a1[2] - *a1) / 24LL;
  if ( v8 <= 0xAAAAAAAAAAAAAAALL - (v8 >> 1) )
  {
    v9 = v7;
    if ( (v8 >> 1) + v8 >= v7 )
      v9 = (v8 >> 1) + v8;
    if ( v9 > 0xAAAAAAAAAAAAAAALL )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v9 = 0xAAAAAAAAAAAAAAALL;
  }
  v10 = 24 * v9;
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(24 * v9);
  v12 = &v11[24 * v5];
  *(_QWORD *)v12 = 0LL;
  v13 = v12 + 24;
  *((_QWORD *)v12 + 1) = 0LL;
  *((_QWORD *)v12 + 2) = 0LL;
  v14 = (_QWORD *)a1[1];
  v15 = (_QWORD *)*a1;
  if ( a2 == v14 )
  {
    v13 = v11;
  }
  else
  {
    std::_Uninitialized_move<std::vector<int> *,std::allocator<std::vector<int>>>(v15, a2, v11, a1);
    v14 = (_QWORD *)a1[1];
    v15 = a2;
  }
  std::_Uninitialized_move<std::vector<int> *,std::allocator<std::vector<int>>>(v15, v14, v13, a1);
  v16 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v16 != i; v16 += 3 )
      std::vector<int>::_Tidy(v16);
    v18 = (_QWORD *)*a1;
    v19 = 24 * ((a1[2] - *a1) / 24LL);
    if ( v19 >= 0x1000 )
    {
      v19 += 39LL;
      if ( (unsigned __int64)v18 - *(v18 - 1) - 8 > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      v18 = (_QWORD *)*(v18 - 1);
    }
    operator delete(v18, (const struct std::nothrow_t *)v19);
  }
  *a1 = v11;
  result = v12;
  a1[1] = &v11[24 * v7];
  a1[2] = &v11[v10];
  return result;
}
