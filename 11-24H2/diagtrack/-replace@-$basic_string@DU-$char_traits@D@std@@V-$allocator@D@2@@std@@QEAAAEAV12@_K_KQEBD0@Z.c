/*
 * XREFs of ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x180210FE0
 * Callers:
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0AEBV12@@Z @ 0x180210F84 (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0AEBV12@@Z.c)
 *     ??$ReplaceAllImpl@D@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1_N@Z @ 0x1802DEF1C (--$ReplaceAllImpl@D@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@DU-$char_traits@D@.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?_Xran@?$_String_val@U?$_Simple_types@D@std@@@std@@SAXXZ @ 0x1801937A8 (-_Xran@-$_String_val@U-$_Simple_types@D@std@@@std@@SAXXZ.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV34@_K_KQEBD0@Z@_K_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??replace@01@QEAAAEAV01@0_KQEBD0@Z@11PEBD1@Z @ 0x1802031AC (--$_Reallocate_grow_by@V_lambda_1_@-1--replace@-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 */

const void **__fastcall std::string::replace(__int64 a1, size_t a2, unsigned __int64 a3, char *a4, size_t Size)
{
  size_t v5; // r12
  unsigned __int64 v7; // rdi
  __int64 v10; // rax
  size_t v12; // rbp
  char *v13; // rbx
  size_t v14; // r13
  __int64 v15; // rax
  _BYTE *v16; // rdx
  size_t v17; // rbx
  char *v18; // [rsp+78h] [rbp+10h]

  v5 = *(_QWORD *)(a1 + 16);
  v7 = a3;
  if ( v5 < a2 )
  {
    std::_String_val<std::_Simple_types<char>>::_Xran();
    __debugbreak();
  }
  if ( v5 - a2 < a3 )
    v7 = v5 - a2;
  if ( v7 == Size )
  {
    v10 = std::_String_val<std::_Simple_types<char>>::_Myptr(a1);
    memmove_0((void *)(a2 + v10), a4, Size);
    return (const void **)a1;
  }
  v12 = v5 - a2 - v7;
  if ( Size < v7 )
  {
    v13 = (char *)(a2 + std::_String_val<std::_Simple_types<char>>::_Myptr(a1));
    memmove_0(v13, a4, Size);
    memmove_0(&v13[Size], &v13[v7], v12 + 1);
    *(_QWORD *)(a1 + 16) = Size + v5 - v7;
    return (const void **)a1;
  }
  v14 = Size - v7;
  if ( Size - v7 <= *(_QWORD *)(a1 + 24) - v5 )
  {
    *(_QWORD *)(a1 + 16) = v5 + v14;
    v15 = std::_String_val<std::_Simple_types<char>>::_Myptr(a1);
    v18 = (char *)(v15 + a2);
    v16 = (_BYTE *)(v7 + v15 + a2);
    if ( (unsigned __int64)&a4[Size] <= v15 + a2 || (unsigned __int64)a4 > v5 + v15 )
    {
      v17 = Size;
    }
    else if ( v16 > a4 )
    {
      v17 = v16 - a4;
    }
    else
    {
      v17 = 0LL;
    }
    memmove_0(&v16[v14], v16, v12 + 1);
    memmove_0(v18, a4, v17);
    memcpy_0(&v18[v17], &a4[v17 + v14], Size - v17);
    return (const void **)a1;
  }
  return ____Reallocate_grow_by_V_lambda_1___1__replace___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAAEAV34__K_KQEBD0_Z__K_KPEBD_K___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___1__replace_01_QEAAAEAV01_0_KQEBD0_Z_11PEBD1_Z(
           (const void **)a1,
           Size - v7,
           a3,
           a2,
           v7,
           a4,
           Size);
}
