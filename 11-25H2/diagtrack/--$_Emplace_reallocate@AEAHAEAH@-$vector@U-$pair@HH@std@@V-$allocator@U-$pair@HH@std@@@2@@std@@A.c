/*
 * XREFs of ??$_Emplace_reallocate@AEAHAEAH@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@AEAAPEAU?$pair@HH@1@QEAU21@AEAH1@Z @ 0x1801A3230
 * Callers:
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x1801A4C50 (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 *     ?Recolor@ByteMapBuilder@re2@@AEAAHH@Z @ 0x1801A7EB0 (-Recolor@ByteMapBuilder@re2@@AEAAHH@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x1801A2670 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

_DWORD *__fastcall std::vector<std::pair<int,int>>::_Emplace_reallocate<int &,int &>(
        _QWORD *a1,
        char *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 v6; // r15
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rsi
  void *v13; // rax
  const struct std::nothrow_t *v14; // rdx
  char *v15; // rcx
  _QWORD *v16; // rbx
  _DWORD *v17; // r14
  char *v18; // r8
  char *v19; // rdx
  void *v20; // rcx
  size_t v21; // r8
  char *v22; // rcx
  char *v23; // r8
  _QWORD *v25; // [rsp+20h] [rbp-48h]
  unsigned __int64 v27; // [rsp+78h] [rbp+10h]

  v6 = (__int64)&a2[-*a1] >> 3;
  v7 = (__int64)(a1[1] - *a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<re2::Prog::Inst>::_Xlength();
  v8 = v7 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 3;
  v10 = v9 >> 1;
  if ( v9 > 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
    goto LABEL_25;
  v11 = v7 + 1;
  if ( v10 + v9 >= v8 )
    v11 = v10 + v9;
  if ( v11 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_25;
  v12 = 8 * v11;
  v27 = v11;
  if ( 8 * v11 >= 0x1000 )
  {
    if ( v12 + 39 >= v12 )
    {
      v13 = operator new(v12 + 39);
      if ( !v13 )
        goto LABEL_24;
      v16 = (_QWORD *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v16 - 1) = v13;
      goto LABEL_13;
    }
LABEL_25:
    std::_Throw_bad_array_new_length();
  }
  if ( v12 )
  {
    v16 = operator new(8 * v11);
    v25 = v16;
    v27 = v11;
    goto LABEL_28;
  }
  v16 = 0LL;
  v27 = v11;
LABEL_13:
  v25 = v16;
LABEL_28:
  try
  {
    v17 = &v16[v6];
    *v17 = *a3;
    v17[1] = *a4;
    v18 = (char *)a1[1];
    v19 = (char *)*a1;
    v20 = v16;
    if ( a2 == v18 )
    {
      v21 = v18 - v19;
    }
    else
    {
      memmove_0(v16, v19, a2 - v19);
      v20 = v17 + 2;
      v21 = a1[1] - (_QWORD)a2;
      v19 = a2;
    }
    memmove_0(v20, v19, v21);
  }
  catch ( ... )
  {
    std::allocator<std::pair<int,int>>::deallocate(a1, v25, v27);
    throw;
  }
  v22 = (char *)*a1;
  if ( *a1 )
  {
    v14 = (const struct std::nothrow_t *)((a1[2] - (_QWORD)v22) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (unsigned __int64)v14 < 0x1000 )
    {
LABEL_22:
      operator delete(v22, v14);
      goto LABEL_23;
    }
    v14 = (const struct std::nothrow_t *)((char *)v14 + 39);
    v23 = (char *)*((_QWORD *)v22 - 1);
    v15 = (char *)(v22 - v23);
    if ( (unsigned __int64)(v15 - 8) <= 0x1F )
    {
      v22 = v23;
      goto LABEL_22;
    }
LABEL_24:
    _o__invalid_parameter_noinfo_noreturn(v15, v14);
    __debugbreak();
  }
LABEL_23:
  *a1 = v16;
  a1[1] = &v16[v8];
  a1[2] = &v16[v12 / 8];
  return v17;
}
