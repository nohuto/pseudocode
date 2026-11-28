/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x18002C704
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18002572C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18001F010 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z @ 0x180023B28 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CA_K_K00@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1800244F8 (-_Xlen_string@std@@YAXXZ.c)
 *     memmove_0 @ 0x18027611C (memmove_0.c)
 */

__int64 __fastcall std::wstring::wstring(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // r14
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  __int64 v10; // r13
  const void *v11; // rdx
  void *v12; // rcx
  size_t v13; // r8
  void *v14; // rdi
  unsigned __int64 v15; // rbx
  size_t size_of; // rax
  char *v17; // rax
  char *v18; // rdi
  const void *v19; // rax
  const void *v20; // rax
  size_t v21; // r8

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
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_WORD *)a3 = 0;
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a4);
    v12 = (void *)(std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1) + 2 * v6);
LABEL_4:
    memcpy_0(v12, v11, v13);
    *(_QWORD *)(a1 + 16) = v10;
    return a1;
  }
  if ( v6 <= v9 - v8 )
  {
    *(_OWORD *)a1 = *(_OWORD *)a4;
    *(_OWORD *)(a1 + 16) = *(_OWORD *)(a4 + 16);
    *(_QWORD *)(a4 + 16) = 0LL;
    *(_WORD *)a4 = 0;
    *(_QWORD *)(a4 + 24) = 7LL;
    v14 = *(void **)a1;
    memmove_0((void *)(*(_QWORD *)a1 + 2 * v6), *(const void **)a1, 2 * v8 + 2);
    v11 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3);
    v12 = v14;
    v13 = 2 * v6;
    goto LABEL_4;
  }
  if ( 0x7FFFFFFFFFFFFFFELL - v6 < v8 )
    std::_Xlen_string();
  v15 = std::wstring::_Calculate_growth(v8 + v6, 7uLL, 0x7FFFFFFFFFFFFFFEuLL);
  size_of = std::_Get_size_of_n<2>(v15 + 1);
  v17 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *(_QWORD *)(a1 + 24) = v15;
  v18 = v17;
  *(_QWORD *)a1 = v17;
  *(_QWORD *)(a1 + 16) = v10;
  v19 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3);
  memcpy_0(v18, v19, 2 * v6);
  v20 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a4);
  memcpy_0(&v18[2 * v6], v20, v21);
  return a1;
}
