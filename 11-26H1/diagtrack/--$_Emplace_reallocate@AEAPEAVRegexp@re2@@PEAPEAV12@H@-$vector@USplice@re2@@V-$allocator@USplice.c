/*
 * XREFs of ??$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@AEAAPEAUSplice@re2@@QEAU23@AEAPEAVRegexp@3@$$QEAPEAPEAV43@$$QEAH@Z @ 0x18021BB60
 * Callers:
 *     ?Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180220CA0 (-Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180220EF0 (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802211E0 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x180206530 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

char *__fastcall std::vector<re2::Splice>::_Emplace_reallocate<re2::Regexp * &,re2::Regexp * *,int>(
        _QWORD *a1,
        _BYTE *a2,
        __int64 *a3,
        _QWORD *a4,
        int *a5)
{
  __int64 v9; // rsi
  __int64 v10; // rdx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 v14; // r15
  char *v15; // rdi
  char *v16; // rsi
  int v17; // edx
  __int64 v18; // rax
  void *v19; // rcx
  _BYTE *v20; // r8
  _QWORD *v21; // rdx
  size_t v22; // r8
  _QWORD *v23; // r8
  unsigned __int64 v24; // rdx
  char *result; // rax

  v9 = (__int64)&a2[-*a1] / 24;
  v10 = (a1[1] - *a1) / 24LL;
  if ( v10 == 0xAAAAAAAAAAAAAAALL )
    std::vector<re2::Prog::Inst>::_Xlength();
  v11 = v10 + 1;
  v12 = (a1[2] - *a1) / 24LL;
  if ( v12 <= 0xAAAAAAAAAAAAAAALL - (v12 >> 1) )
  {
    v13 = v11;
    if ( (v12 >> 1) + v12 >= v11 )
      v13 = (v12 >> 1) + v12;
    if ( v13 > 0xAAAAAAAAAAAAAAALL )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v13 = 0xAAAAAAAAAAAAAAALL;
  }
  v14 = 24 * v13;
  v15 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(24 * v13);
  v16 = &v15[24 * v9];
  v17 = *a5;
  v18 = *a3;
  *((_QWORD *)v16 + 1) = *a4;
  v19 = v15;
  *(_QWORD *)v16 = v18;
  *((_DWORD *)v16 + 4) = v17;
  *((_DWORD *)v16 + 5) = -1;
  v20 = (_BYTE *)a1[1];
  v21 = (_QWORD *)*a1;
  if ( a2 == v20 )
  {
    v22 = v20 - (_BYTE *)v21;
  }
  else
  {
    memmove_0(v15, v21, a2 - (_BYTE *)v21);
    v19 = v16 + 24;
    v22 = a1[1] - (_QWORD)a2;
    v21 = a2;
  }
  memmove_0(v19, v21, v22);
  v23 = (_QWORD *)*a1;
  if ( *a1 )
  {
    v24 = 24 * ((a1[2] - (_QWORD)v23) / 24LL);
    if ( v24 >= 0x1000 )
    {
      v24 += 39LL;
      if ( (unsigned __int64)v23 - *(v23 - 1) - 8 > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      v23 = (_QWORD *)*(v23 - 1);
    }
    operator delete(v23, (const struct std::nothrow_t *)v24);
  }
  *a1 = v15;
  a1[1] = &v15[24 * v11];
  result = v16;
  a1[2] = &v15[v14];
  return result;
}
