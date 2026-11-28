/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@AEAAPEAVInst@Prog@re2@@QEAV234@@Z @ 0x1801A3030
 * Callers:
 *     ?EmitList@Prog@re2@@QEAAXHPEAV?$SparseArray@H@2@PEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@PEAV?$SparseSetT@X@2@PEAV?$vector@HV?$allocator@H@std@@@5@@Z @ 0x1801A5930 (-EmitList@Prog@re2@@QEAAXHPEAV-$SparseArray@H@2@PEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@.c)
 * Callees:
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x1801A2670 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@AEAAXQEAURuneRange@re2@@_K1@Z @ 0x1801A7FE0 (-_Change_array@-$vector@URuneRange@re2@@V-$allocator@URuneRange@re2@@@std@@@std@@AEAAXQEAURuneRa.c)
 *     ?allocate@?$allocator@PEAVRegexp@re2@@@std@@QEAAPEAPEAVRegexp@re2@@_K@Z @ 0x1801A8070 (-allocate@-$allocator@PEAVRegexp@re2@@@std@@QEAAPEAPEAVRegexp@re2@@_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

char *__fastcall std::vector<re2::Prog::Inst>::_Emplace_reallocate<>(const void **a1, _BYTE *a2)
{
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  char *v10; // rsi
  char *v11; // r14
  _BYTE *v12; // r8
  _BYTE *v13; // rdx
  void *v14; // rcx
  size_t v15; // r8

  v4 = (a2 - (_BYTE *)*a1) >> 3;
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
  v6 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v5 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<re2::Prog::Inst>::_Xlength();
  v7 = v5 + 1;
  v8 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3;
  v9 = v8 >> 1;
  if ( v8 <= 0x1FFFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v6 = v9 + v8;
    if ( v9 + v8 < v7 )
      v6 = v5 + 1;
  }
  v10 = (char *)std::allocator<re2::Regexp *>::allocate(a1, v6);
  v11 = &v10[8 * v4];
  *(_QWORD *)v11 = 0LL;
  v12 = a1[1];
  v13 = *a1;
  v14 = v10;
  if ( a2 == v12 )
  {
    v15 = v12 - v13;
  }
  else
  {
    memmove_0(v10, v13, a2 - v13);
    v14 = v11 + 8;
    v15 = (_BYTE *)a1[1] - a2;
    v13 = a2;
  }
  memmove_0(v14, v13, v15);
  std::vector<re2::RuneRange>::_Change_array(a1, v10, v7, v6);
  return v11;
}
