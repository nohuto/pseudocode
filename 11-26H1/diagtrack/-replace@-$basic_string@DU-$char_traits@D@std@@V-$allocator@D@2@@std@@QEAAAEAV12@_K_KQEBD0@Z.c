/*
 * XREFs of ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K_KQEBD0@Z @ 0x18025B364
 * Callers:
 *     nlohmann::json_abi_v3_11_2::detail::unescape_std::basic_string_char_std::char_traits_char__std::allocator_char_____ @ 0x1801CD4E0 (nlohmann--json_abi_v3_11_2--detail--unescape_std--basic_string_char_std--char_traits_char__std--.c)
 *     ??$ReplaceAllImpl@D@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1_N@Z @ 0x1802FD95C (--$ReplaceAllImpl@D@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@DU-$char_traits@D@.c)
 * Callees:
 *     ?_Xran@?$_String_val@U?$_Simple_types@D@std@@@std@@SAXXZ @ 0x1801F58A0 (-_Xran@-$_String_val@U-$_Simple_types@D@std@@@std@@SAXXZ.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV34@_K_KQEBD0@Z@_K_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??replace@01@QEAAAEAV01@0_KQEBD0@Z@11PEBD1@Z @ 0x1802554DC (--$_Reallocate_grow_by@V_lambda_1_@-1--replace@-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 */

const void **__fastcall std::string::replace(_QWORD *Src, size_t a2, unsigned __int64 a3, char *a4, size_t Size)
{
  size_t v5; // r15
  unsigned __int64 v7; // rbp
  unsigned __int64 v9; // rcx
  _QWORD *v10; // rax
  size_t v12; // r12
  _QWORD *v13; // rax
  char *v14; // rbx
  size_t v15; // r13
  char *v16; // r8
  char *v17; // rdx
  size_t v18; // rbx
  char *v19; // [rsp+70h] [rbp+8h]

  v5 = Src[2];
  v7 = a3;
  if ( v5 < a2 )
  {
    std::_String_val<std::_Simple_types<char>>::_Xran();
    __debugbreak();
  }
  v9 = Src[3];
  if ( v5 - a2 < a3 )
    v7 = v5 - a2;
  if ( v7 == Size )
  {
    v10 = Src;
    if ( v9 > 0xF )
      v10 = (_QWORD *)*Src;
    memmove_0((char *)v10 + a2, a4, Size);
    return (const void **)Src;
  }
  v12 = v5 - a2 - v7;
  if ( Size < v7 )
  {
    v13 = Src;
    if ( v9 > 0xF )
      v13 = (_QWORD *)*Src;
    v14 = (char *)v13 + a2;
    memmove_0((char *)v13 + a2, a4, Size);
    memmove_0(&v14[Size], &v14[v7], v12 + 1);
    Src[2] = Size + v5 - v7;
    return (const void **)Src;
  }
  v15 = Size - v7;
  if ( Size - v7 <= v9 - v5 )
  {
    v16 = (char *)Src;
    Src[2] = v5 + v15;
    if ( v9 > 0xF )
      v16 = (char *)*Src;
    v19 = &v16[a2];
    v17 = &v16[a2 + v7];
    if ( &a4[Size] <= v19 || a4 > &v16[v5] )
    {
      v18 = Size;
    }
    else if ( v17 > a4 )
    {
      v18 = v17 - a4;
    }
    else
    {
      v18 = 0LL;
    }
    memmove_0(&v17[v15], v17, v12 + 1);
    memmove_0(v19, a4, v18);
    memcpy_0(&v19[v18], &a4[v18 + v15], Size - v18);
    return (const void **)Src;
  }
  return ____Reallocate_grow_by_V_lambda_1___1__replace___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAAEAV34__K_KQEBD0_Z__K_KPEBD_K___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___1__replace_01_QEAAAEAV01_0_KQEBD0_Z_11PEBD1_Z(
           (const void **)Src,
           Size - v7,
           a3,
           a2,
           v7,
           a4,
           Size);
}
