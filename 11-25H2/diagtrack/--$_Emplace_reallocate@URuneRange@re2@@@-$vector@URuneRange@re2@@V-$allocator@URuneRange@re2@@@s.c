/*
 * XREFs of ??$_Emplace_reallocate@URuneRange@re2@@@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@AEAAPEAURuneRange@re2@@QEAU23@$$QEAU23@@Z @ 0x1801B30F0
 * Callers:
 *     ?Negate@CharClassBuilder@re2@@QEAAXXZ @ 0x1801B5300 (-Negate@CharClassBuilder@re2@@QEAAXXZ.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x1801A2670 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@AEAAXQEAURuneRange@re2@@_K1@Z @ 0x1801A7FE0 (-_Change_array@-$vector@URuneRange@re2@@V-$allocator@URuneRange@re2@@@std@@@std@@AEAAXQEAURuneRa.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<re2::RuneRange>::_Emplace_reallocate<re2::RuneRange>(
        const void **a1,
        _BYTE *a2,
        _QWORD *a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  size_t v13; // rcx
  void *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  _QWORD *v19; // r14
  _BYTE *v20; // r8
  _BYTE *v21; // rdx
  void *v22; // rcx
  size_t v23; // r8
  _QWORD *result; // rax
  __int64 v26; // [rsp+68h] [rbp+10h]
  _QWORD *v27; // [rsp+78h] [rbp+20h]

  v6 = (a2 - (_BYTE *)*a1) >> 3;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<re2::Prog::Inst>::_Xlength();
  v8 = v7 + 1;
  v9 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3;
  v10 = v9 >> 1;
  v11 = 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1);
  if ( v9 > v11 )
    goto LABEL_19;
  v12 = v8;
  if ( v10 + v9 >= v8 )
    v12 = v10 + v9;
  if ( v12 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_19;
  v13 = 8 * v12;
  v26 = v12;
  if ( 8 * v12 >= 0x1000 )
  {
    if ( v13 + 39 >= v13 )
    {
      v14 = operator new(v13 + 39);
      if ( !v14 )
      {
        _o__invalid_parameter_noinfo_noreturn(v16, v15);
        __debugbreak();
      }
      v17 = (_QWORD *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v17 - 1) = v14;
      goto LABEL_14;
    }
LABEL_19:
    std::_Throw_bad_array_new_length();
  }
  if ( v13 )
  {
    v18 = operator new(v13);
    v17 = v18;
    v27 = v18;
    v26 = v12;
    goto LABEL_22;
  }
  v17 = 0LL;
  v26 = v12;
LABEL_14:
  v27 = v17;
LABEL_22:
  try
  {
    v19 = &v17[v6];
    *v19 = *a3;
    v20 = a1[1];
    v21 = *a1;
    v22 = v17;
    if ( a2 == v20 )
    {
      v23 = v20 - v21;
    }
    else
    {
      memmove_0(v17, v21, a2 - v21);
      v22 = v19 + 1;
      v23 = (_BYTE *)a1[1] - a2;
      v21 = a2;
    }
    memmove_0(v22, v21, v23);
    std::vector<re2::RuneRange>::_Change_array((__int64)a1, (__int64)v17, v8, v12);
    result = v19;
  }
  catch ( ... )
  {
    std::allocator<std::pair<int,int>>::deallocate((__int64)a1, v27, v26);
    throw;
  }
  return result;
}
