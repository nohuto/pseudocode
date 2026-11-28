/*
 * XREFs of ??$_Emplace_reallocate@AEBQEAVRegexp@re2@@@?$vector@PEAVRegexp@re2@@V?$allocator@PEAVRegexp@re2@@@std@@@std@@AEAAPEAPEAVRegexp@re2@@QEAPEAV23@AEBQEAV23@@Z @ 0x1801B2FF0
 * Callers:
 *     ?Equal@Regexp@re2@@CA_NPEAV12@0@Z @ 0x1801B4980 (-Equal@Regexp@re2@@CA_NPEAV12@0@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x1801A2670 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@AEAAXQEAURuneRange@re2@@_K1@Z @ 0x1801A7FE0 (-_Change_array@-$vector@URuneRange@re2@@V-$allocator@URuneRange@re2@@@std@@@std@@AEAAXQEAURuneRa.c)
 *     ?allocate@?$allocator@PEAVRegexp@re2@@@std@@QEAAPEAPEAVRegexp@re2@@_K@Z @ 0x1801A8070 (-allocate@-$allocator@PEAVRegexp@re2@@@std@@QEAAPEAPEAVRegexp@re2@@_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<re2::Regexp *>::_Emplace_reallocate<re2::Regexp * const &>(
        const void **a1,
        _BYTE *a2,
        _QWORD *a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rsi
  _QWORD *v13; // r14
  _BYTE *v14; // r8
  _BYTE *v15; // rdx
  void *v16; // rcx
  size_t v17; // r8

  v6 = (a2 - (_BYTE *)*a1) >> 3;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
  v8 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<re2::Prog::Inst>::_Xlength();
  v9 = v7 + 1;
  v10 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3;
  v11 = v10 >> 1;
  if ( v10 <= 0x1FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  v12 = std::allocator<re2::Regexp *>::allocate((__int64)a1, v8);
  v13 = &v12[v6];
  *v13 = *a3;
  v14 = a1[1];
  v15 = *a1;
  v16 = v12;
  if ( a2 == v14 )
  {
    v17 = v14 - v15;
  }
  else
  {
    memmove_0(v12, v15, a2 - v15);
    v16 = v13 + 1;
    v17 = (_BYTE *)a1[1] - a2;
    v15 = a2;
  }
  memmove_0(v16, v15, v17);
  std::vector<re2::RuneRange>::_Change_array((__int64)a1, (__int64)v12, v9, v8);
  return v13;
}
