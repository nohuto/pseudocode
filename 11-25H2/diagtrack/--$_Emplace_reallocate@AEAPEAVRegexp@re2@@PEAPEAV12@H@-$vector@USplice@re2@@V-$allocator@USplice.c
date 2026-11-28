/*
 * XREFs of ??$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@AEAAPEAUSplice@re2@@QEAU23@AEAPEAVRegexp@3@$$QEAPEAPEAV43@$$QEAH@Z @ 0x1801B7BB0
 * Callers:
 *     ?Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BCD00 (-Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BCF50 (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BD230 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x1801A2670 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

char *__fastcall std::vector<re2::Splice>::_Emplace_reallocate<re2::Regexp * &,re2::Regexp * *,int>(
        const void **a1,
        _BYTE *a2,
        _QWORD *a3,
        __int64 *a4,
        int *a5)
{
  __int64 v7; // r13
  __int64 v8; // rdx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r14
  void *v14; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rbx
  char *v18; // rdi
  int v19; // edx
  __int64 v20; // rcx
  _BYTE *v21; // r8
  _BYTE *v22; // rdx
  void *v23; // rcx
  size_t v24; // r8
  _BYTE *v25; // r8
  _QWORD *v27; // [rsp+20h] [rbp-48h]
  __int64 v29; // [rsp+78h] [rbp+10h]

  v7 = (a2 - (_BYTE *)*a1) / 24;
  v8 = ((_BYTE *)a1[1] - (_BYTE *)*a1) / 24;
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
    std::vector<re2::Prog::Inst>::_Xlength();
  v9 = v8 + 1;
  v10 = ((_BYTE *)a1[2] - (_BYTE *)*a1) / 24;
  v11 = v10 >> 1;
  if ( v10 > 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
    goto LABEL_25;
  v12 = v9;
  if ( v11 + v10 >= v9 )
    v12 = v11 + v10;
  if ( v12 > 0xAAAAAAAAAAAAAAALL )
    goto LABEL_25;
  v13 = 24 * v12;
  v29 = v12;
  if ( 24 * v12 >= 0x1000 )
  {
    if ( v13 + 39 >= v13 )
    {
      v14 = operator new(v13 + 39);
      if ( !v14 )
        goto LABEL_24;
      v17 = (_QWORD *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v17 - 1) = v14;
      goto LABEL_13;
    }
LABEL_25:
    std::_Throw_bad_array_new_length();
  }
  if ( v13 )
  {
    v17 = operator new(24 * v12);
    v27 = v17;
    v29 = v12;
    goto LABEL_28;
  }
  v17 = 0LL;
  v29 = v12;
LABEL_13:
  v27 = v17;
LABEL_28:
  try
  {
    v18 = (char *)&v17[3 * v7];
    v19 = *a5;
    v20 = *a4;
    *(_QWORD *)v18 = *a3;
    *((_QWORD *)v18 + 1) = v20;
    *((_DWORD *)v18 + 4) = v19;
    *((_DWORD *)v18 + 5) = -1;
    v21 = a1[1];
    v22 = *a1;
    v23 = v17;
    if ( a2 == v21 )
    {
      v24 = v21 - v22;
    }
    else
    {
      memmove_0(v17, v22, a2 - v22);
      v23 = v18 + 24;
      v24 = (_BYTE *)a1[1] - a2;
      v22 = a2;
    }
    memmove_0(v23, v22, v24);
  }
  catch ( ... )
  {
    std::allocator<re2::Splice>::deallocate((__int64)a1, v27, v29);
    throw;
  }
  v25 = *a1;
  if ( *a1 )
  {
    v15 = 24 * (((_BYTE *)a1[2] - v25) / 24);
    if ( v15 < 0x1000 )
    {
LABEL_22:
      operator delete(v25, (const struct std::nothrow_t *)v15);
      goto LABEL_23;
    }
    v15 += 39LL;
    v16 = *((_QWORD *)v25 - 1);
    if ( (unsigned __int64)&v25[-v16 - 8] <= 0x1F )
    {
      v25 = (_BYTE *)*((_QWORD *)v25 - 1);
      goto LABEL_22;
    }
LABEL_24:
    _o__invalid_parameter_noinfo_noreturn(v16, v15);
    __debugbreak();
  }
LABEL_23:
  *a1 = v17;
  a1[1] = &v17[3 * v9];
  a1[2] = &v17[v13 / 8];
  return v18;
}
