/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x1801A822C
 * Callers:
 *     ?ToString@SchemaReadResult@Diagnostics@Microsoft@@QEBA?BV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18032D718 (-ToString@SchemaReadResult@Diagnostics@Microsoft@@QEBA-BV-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ?_Take_contents@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXAEAV12@@Z @ 0x180047608 (-_Take_contents@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CA_K_K00@Z @ 0x18011AED4 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CA_K_K00@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

__int64 *__fastcall std::string::string(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // rsi
  _QWORD *v6; // r14
  size_t v7; // rbp
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r13
  __int64 *v11; // rax
  size_t v12; // r8
  const void *v13; // rdx
  char *v14; // rcx
  char *v15; // rbx
  unsigned __int64 v16; // rbx
  char *v17; // rax
  char *v18; // r12

  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  v5 = (_QWORD *)a4;
  a1[3] = 0LL;
  v6 = (_QWORD *)a3;
  v7 = *(_QWORD *)(a3 + 16);
  v8 = *(_QWORD *)(a4 + 16);
  v9 = *(_QWORD *)(a4 + 24);
  v10 = v8 + v7;
  if ( v8 <= *(_QWORD *)(a3 + 24) - v7 && v9 <= *(_QWORD *)(a3 + 24) )
  {
    std::string::_Take_contents(a1, a3);
    v11 = a1;
    if ( (unsigned __int64)a1[3] > 0xF )
      v11 = (__int64 *)*a1;
    if ( v5[3] > 0xFuLL )
      v5 = (_QWORD *)*v5;
    v12 = v8 + 1;
    v13 = v5;
    v14 = (char *)v11 + v7;
LABEL_8:
    memcpy_0(v14, v13, v12);
    a1[2] = v10;
    return a1;
  }
  if ( v7 <= v9 - v8 )
  {
    std::string::_Take_contents(a1, a4);
    v15 = (char *)*a1;
    memmove_0((void *)(*a1 + v7), (const void *)*a1, v8 + 1);
    if ( v6[3] > 0xFuLL )
      v6 = (_QWORD *)*v6;
    v12 = v7;
    v13 = v6;
    v14 = v15;
    goto LABEL_8;
  }
  if ( 0x7FFFFFFFFFFFFFFFLL - v7 < v8 )
    std::_Xlen_string();
  v16 = std::string::_Calculate_growth(v8 + v7, 0xFuLL, 0x7FFFFFFFFFFFFFFFuLL);
  v17 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v16 + 1);
  *a1 = (__int64)v17;
  v18 = v17;
  a1[2] = v10;
  a1[3] = v16;
  if ( v6[3] > 0xFuLL )
    v6 = (_QWORD *)*v6;
  memcpy_0(v17, v6, v7);
  if ( v5[3] > 0xFuLL )
    v5 = (_QWORD *)*v5;
  memcpy_0(&v18[v7], v5, v8 + 1);
  return a1;
}
