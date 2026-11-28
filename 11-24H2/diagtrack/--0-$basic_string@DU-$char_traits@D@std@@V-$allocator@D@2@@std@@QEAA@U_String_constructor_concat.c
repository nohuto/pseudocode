/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x180174134
 * Callers:
 *     ?ToString@SchemaReadResult@Diagnostics@Microsoft@@QEBA?BV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1803125D0 (-ToString@SchemaReadResult@Diagnostics@Microsoft@@QEBA-BV-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800F40AC (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CA_K_K00@Z @ 0x1800F40E0 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CA_K_K00@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801261FC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

__int64 __fastcall std::string::string(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  size_t v6; // rbp
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r13
  void *v11; // rdi
  const void *v12; // rax
  size_t v13; // r8
  void *v14; // rcx
  void *v15; // rbx
  unsigned __int64 v16; // rbx
  char *v17; // rax
  char *v18; // rdi
  const void *v19; // rax
  const void *v20; // rax

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  v6 = *(_QWORD *)(a3 + 16);
  v8 = *(_QWORD *)(a4 + 16);
  v9 = *(_QWORD *)(a4 + 24);
  v10 = v8 + v6;
  if ( v8 <= *(_QWORD *)(a3 + 24) - v6 && v9 <= *(_QWORD *)(a3 + 24) )
  {
    *(_OWORD *)a1 = *(_OWORD *)a3;
    *(_OWORD *)(a1 + 16) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 15LL;
    *(_BYTE *)a3 = 0;
    v11 = (void *)(std::_String_val<std::_Simple_types<char>>::_Myptr(a1) + v6);
    v12 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(a4);
    v13 = v8 + 1;
    v14 = v11;
LABEL_4:
    memcpy_0(v14, v12, v13);
    *(_QWORD *)(a1 + 16) = v10;
    return a1;
  }
  if ( v6 <= v9 - v8 )
  {
    *(_OWORD *)a1 = *(_OWORD *)a4;
    *(_OWORD *)(a1 + 16) = *(_OWORD *)(a4 + 16);
    *(_QWORD *)(a4 + 16) = 0LL;
    *(_BYTE *)a4 = 0;
    *(_QWORD *)(a4 + 24) = 15LL;
    v15 = *(void **)a1;
    memmove_0((void *)(*(_QWORD *)a1 + v6), *(const void **)a1, v8 + 1);
    v12 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(a3);
    v13 = v6;
    v14 = v15;
    goto LABEL_4;
  }
  if ( 0x7FFFFFFFFFFFFFFFLL - v6 < v8 )
    std::_Xlen_string();
  v16 = std::string::_Calculate_growth(v8 + v6, 0xFuLL, 0x7FFFFFFFFFFFFFFFuLL);
  v17 = (char *)std::allocator<char>::allocate(a1, v16 + 1);
  *(_QWORD *)a1 = v17;
  v18 = v17;
  *(_QWORD *)(a1 + 16) = v10;
  *(_QWORD *)(a1 + 24) = v16;
  v19 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(a3);
  memcpy_0(v18, v19, v6);
  v20 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(a4);
  memcpy_0(&v18[v6], v20, v8 + 1);
  return a1;
}
