/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 *     memmove_0
 */

__int64 __fastcall std::wstring::wstring(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // r14
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  __int64 v10; // r13
  __int64 v11; // rax
  const void *v12; // rdx
  void *v13; // rcx
  size_t v14; // r8
  void *v15; // rdi
  unsigned __int64 v16; // rbx
  __int64 size_of; // rax
  char *v18; // rax
  char *v19; // rdi
  const void *v20; // rax
  __int64 v21; // rdx
  const void *v22; // rax
  size_t v23; // r8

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
    v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a4, 0LL, 2 * v8 + 2);
    v13 = (void *)(std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1, v11) + 2 * v6);
LABEL_4:
    memcpy_0(v13, v12, v14);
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
    v15 = *(void **)a1;
    memmove_0((void *)(*(_QWORD *)a1 + 2 * v6), *(const void **)a1, 2 * v8 + 2);
    v12 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3);
    v13 = v15;
    v14 = 2 * v6;
    goto LABEL_4;
  }
  if ( 0x7FFFFFFFFFFFFFFELL - v6 < v8 )
  {
    std::_Xlen_string();
  }
  v16 = std::wstring::_Calculate_growth(v8 + v6, 7uLL, 0x7FFFFFFFFFFFFFFEuLL);
  size_of = std::_Get_size_of_n<2>(v16 + 1);
  v18 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *(_QWORD *)(a1 + 24) = v16;
  v19 = v18;
  *(_QWORD *)a1 = v18;
  *(_QWORD *)(a1 + 16) = v10;
  v20 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3);
  memcpy_0(v19, v20, 2 * v6);
  v22 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a4, v21, 2 * v8 + 2);
  memcpy_0(&v19[2 * v6], v22, v23);
  return a1;
}
