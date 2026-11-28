/*
 * XREFs of ??$_Emplace_reallocate@AEAPEAPEAVRegexp@re2@@AEAH@?$vector@UFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@AEAAPEAUFrame@re2@@QEAU23@AEAPEAPEAVRegexp@3@AEAH@Z @ 0x18021B930
 * Callers:
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x18021D020 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x180206530 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAUFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@YAPEAUFrame@re2@@QEAU12@0PEAU12@AEAV?$allocator@UFrame@re2@@@0@@Z @ 0x18021BD60 (--$_Uninitialized_move@PEAUFrame@re2@@V-$allocator@UFrame@re2@@@std@@@std@@YAPEAUFrame@re2@@QEAU.c)
 *     ??1?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@QEAA@XZ @ 0x18021BEC0 (--1-$vector@USplice@re2@@V-$allocator@USplice@re2@@@std@@@std@@QEAA@XZ.c)
 */

char *__fastcall std::vector<re2::Frame>::_Emplace_reallocate<re2::Regexp * * &,int &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        int *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r12
  char *v13; // rax
  int v14; // ecx
  char *v15; // r15
  char *v16; // rbp
  char *v17; // rbx
  _QWORD *v18; // rdx
  _QWORD *v19; // rcx
  _QWORD *v20; // rbx
  _QWORD *i; // rsi
  _QWORD *v22; // r8
  unsigned __int64 v23; // rdx
  char *result; // rax

  v7 = ((__int64)a2 - *a1) / 48;
  v8 = (a1[1] - *a1) / 48LL;
  if ( v8 == 0x555555555555555LL )
    std::vector<re2::Prog::Inst>::_Xlength();
  v9 = v8 + 1;
  v10 = (a1[2] - *a1) / 48LL;
  if ( v10 <= 0x555555555555555LL - (v10 >> 1) )
  {
    v11 = v9;
    if ( (v10 >> 1) + v10 >= v9 )
      v11 = (v10 >> 1) + v10;
    if ( v11 > 0x555555555555555LL )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v11 = 0x555555555555555LL;
  }
  v12 = 48 * v11;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(48 * v11);
  v14 = *a4;
  v15 = &v13[48 * v7];
  v16 = v13;
  v17 = v15 + 48;
  *(_QWORD *)v15 = *a3;
  *((_DWORD *)v15 + 2) = v14;
  *((_DWORD *)v15 + 3) = 0;
  *((_QWORD *)v15 + 2) = 0LL;
  *((_QWORD *)v15 + 3) = 0LL;
  *((_QWORD *)v15 + 4) = 0LL;
  v18 = (_QWORD *)a1[1];
  v19 = (_QWORD *)*a1;
  if ( a2 == v18 )
  {
    v17 = v13;
  }
  else
  {
    std::_Uninitialized_move<re2::Frame *>(v19, a2, v13, a1);
    v18 = (_QWORD *)a1[1];
    v19 = a2;
  }
  std::_Uninitialized_move<re2::Frame *>(v19, v18, v17, a1);
  v20 = (_QWORD *)*a1;
  if ( *a1 )
  {
    for ( i = (_QWORD *)a1[1]; v20 != i; v20 += 6 )
      std::vector<re2::Splice>::~vector<re2::Splice>(v20 + 2);
    v22 = (_QWORD *)*a1;
    v23 = 48 * ((a1[2] - *a1) / 48LL);
    if ( v23 >= 0x1000 )
    {
      v23 += 39LL;
      if ( (unsigned __int64)v22 - *(v22 - 1) - 8 > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      v22 = (_QWORD *)*(v22 - 1);
    }
    operator delete(v22, (const struct std::nothrow_t *)v23);
  }
  *a1 = v16;
  result = v15;
  a1[1] = &v16[48 * v9];
  a1[2] = &v16[v12];
  return result;
}
