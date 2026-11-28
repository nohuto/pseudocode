/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x1802A2388
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18029F56C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18029F56C.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z @ 0x1800E4970 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CA_K_K00@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18021C704 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18022A928 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 *     memmove_0 @ 0x1805FD9E0 (memmove_0.c)
 */

__int64 *__fastcall std::wstring::wstring(__int64 *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v5; // rdi
  unsigned __int64 v6; // r15
  _QWORD *v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  __int64 v10; // r12
  __int64 *v11; // rax
  size_t v12; // r8
  const void *v13; // rdx
  char *v14; // rcx
  __int64 v15; // r15
  char *v16; // rdi
  unsigned __int64 v17; // r13
  char *v18; // rax
  char *v19; // rbp
  size_t v20; // r15

  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v5 = a4;
  v6 = a3[2];
  v7 = a3;
  v8 = a4[2];
  v9 = a4[3];
  v10 = v8 + v6;
  if ( v8 <= a3[3] - v6 && v9 <= a3[3] )
  {
    v11 = a1;
    *(_OWORD *)a1 = *(_OWORD *)a3;
    *((_OWORD *)a1 + 1) = *((_OWORD *)a3 + 1);
    a3[2] = 0LL;
    a3[3] = 7LL;
    *(_WORD *)a3 = 0;
    if ( (unsigned __int64)a1[3] > 7 )
      v11 = (__int64 *)*a1;
    if ( a4[3] > 7uLL )
      v5 = (_QWORD *)*a4;
    v12 = 2 * v8 + 2;
    v13 = v5;
    v14 = (char *)v11 + 2 * v6;
LABEL_8:
    memcpy_0(v14, v13, v12);
    a1[2] = v10;
    return a1;
  }
  if ( v6 <= v9 - v8 )
  {
    v15 = 2 * v6;
    *(_OWORD *)a1 = *(_OWORD *)a4;
    *((_OWORD *)a1 + 1) = *((_OWORD *)a4 + 1);
    a4[2] = 0LL;
    a4[3] = 7LL;
    *(_WORD *)a4 = 0;
    v16 = (char *)*a1;
    memmove_0((void *)(v15 + *a1), (const void *)*a1, 2 * v8 + 2);
    if ( v7[3] > 7uLL )
      v7 = (_QWORD *)*v7;
    v12 = v15;
    v13 = v7;
    v14 = v16;
    goto LABEL_8;
  }
  if ( 0x7FFFFFFFFFFFFFFELL - v6 < v8 )
    std::_Xlen_string();
  v17 = std::wstring::_Calculate_growth(v8 + v6, 7uLL, 0x7FFFFFFFFFFFFFFEuLL);
  if ( v17 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v18 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v17 + 1));
  *a1 = (__int64)v18;
  v19 = v18;
  a1[2] = v10;
  a1[3] = v17;
  if ( v7[3] > 7uLL )
    v7 = (_QWORD *)*v7;
  v20 = 2 * v6;
  memcpy_0(v18, v7, v20);
  if ( v5[3] > 7uLL )
    v5 = (_QWORD *)*v5;
  memcpy_0(&v19[v20], v5, 2 * v8 + 2);
  return a1;
}
