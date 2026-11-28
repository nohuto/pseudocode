/*
 * XREFs of ??$concat@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0M@$$CBDAEBV12@D@detail@json_abi_v3_11_2@nlohmann@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAY0M@$$CBDAEBV34@$$QEAD@Z @ 0x1801CCF14
 * Callers:
 *     ?patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV123@@Z @ 0x1801CBCE0 (-patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     ??R_lambda_4_@?8??patch_inplace@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAAXAEBV234@@Z@QEBAAEAV234@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1_N@Z @ 0x1801CCCB0 (--R_lambda_4_@-8--patch_inplace@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??push_back@01@QEAAXD@Z@D@Z @ 0x18011AAC4 (--$_Reallocate_grow_by@V_lambda_1_@-1--push_back@-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV34@QEBD_K@Z@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@QEBD0@Z@PEBD_K@Z @ 0x18011ADE0 (--$_Reallocate_grow_by@V_lambda_1_@-1--append@-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ??$_Reallocate_grow_by@V_lambda_1_@?L@??reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z@$$V@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?L@??reserve@01@QEAAX0@Z@@Z @ 0x180162784 (--$_Reallocate_grow_by@V_lambda_1_@-L@--reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     ?_Become_small@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18023B580 (-_Become_small@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
const void **__fastcall nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[12],std::string const &,char>(
        const void **Src,
        __int64 a2,
        _QWORD *a3,
        char *a4)
{
  __int64 v7; // r8
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  char *v10; // rcx
  void *v11; // rax
  char *v12; // rbx
  __int64 v13; // r8
  unsigned __int64 Size; // rsi
  _BYTE *v15; // rcx
  void *v16; // rax
  char *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  char v20; // r9
  char *v21; // rcx
  void *v22; // rax

  std::string::string((__int64)Src);
  v8 = a3[2] + 12LL;
  v9 = (unsigned __int64)Src[2];
  if ( v9 <= v8 && Src[3] != (const void *)v8 )
  {
    if ( (unsigned __int64)Src[3] >= v8 )
    {
      if ( v8 <= 0xF && (unsigned __int64)Src[3] > 0xF )
        std::string::_Become_small(Src);
    }
    else
    {
      ____Reallocate_grow_by_V_lambda_1___L___reserve___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAX_K_Z___V___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___L___reserve_01_QEAAX0_Z__Z(
        Src,
        v8 - v9);
      Src[2] = (const void *)v9;
    }
  }
  v10 = (char *)Src[2];
  if ( (unsigned __int64)((_BYTE *)Src[3] - v10) < 0xB )
  {
    ____Reallocate_grow_by_V_lambda_1___1__append___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAAEAV34_QEBD_K_Z_PEBD_K___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEBD0_Z_PEBD_K_Z(
      Src,
      0xBuLL,
      v7,
      "operation '",
      0xBuLL);
  }
  else
  {
    Src[2] = v10 + 11;
    v11 = Src;
    if ( (unsigned __int64)Src[3] > 0xF )
      v11 = (void *)*Src;
    v12 = &v10[(_QWORD)v11];
    memmove_0(&v10[(_QWORD)v11], "operation '", 0xBuLL);
    v12[11] = 0;
  }
  Size = a3[2];
  if ( a3[3] > 0xFuLL )
    a3 = (_QWORD *)*a3;
  v15 = Src[2];
  if ( Size > (_BYTE *)Src[3] - v15 )
  {
    ____Reallocate_grow_by_V_lambda_1___1__append___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAAEAV34_QEBD_K_Z_PEBD_K___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEBD0_Z_PEBD_K_Z(
      Src,
      Size,
      v13,
      a3,
      Size);
  }
  else
  {
    Src[2] = &v15[Size];
    v16 = Src;
    if ( (unsigned __int64)Src[3] > 0xF )
      v16 = (void *)*Src;
    v17 = &v15[(_QWORD)v16];
    memmove_0(&v15[(_QWORD)v16], a3, Size);
    v17[Size] = 0;
  }
  v20 = *a4;
  v21 = (char *)Src[2];
  if ( v21 >= Src[3] )
  {
    ____Reallocate_grow_by_V_lambda_1___1__push_back___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAXD_Z_D___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___1__push_back_01_QEAAXD_Z_D_Z(
      Src,
      v18,
      v19,
      v20);
  }
  else
  {
    Src[2] = v21 + 1;
    v22 = Src;
    if ( (unsigned __int64)Src[3] > 0xF )
      v22 = (void *)*Src;
    v21[(_QWORD)v22] = v20;
    v21[(_QWORD)v22 + 1] = 0;
  }
  return Src;
}
