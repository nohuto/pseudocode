/*
 * XREFs of ?write_characters@?$output_string_adapter@DV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@json_abi_v3_11_2@nlohmann@@UEAAXPEBD_K@Z @ 0x1801D8770
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_1_@?1??append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV34@QEBD_K@Z@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_1_@?1??append@01@QEAAAEAV01@QEBD0@Z@PEBD_K@Z @ 0x18011ADE0 (--$_Reallocate_grow_by@V_lambda_1_@-1--append@-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

const void **__fastcall nlohmann::json_abi_v3_11_2::detail::output_string_adapter<char,std::string>::write_characters(
        __int64 a1,
        const void *a2,
        unsigned __int64 a3)
{
  const void **v3; // rcx
  __int64 v5; // r8
  bool v6; // cc
  char *v7; // rbx
  const void **result; // rax

  v3 = *(const void ***)(a1 + 8);
  v5 = (__int64)v3[2];
  if ( (char *)a3 > (char *)v3[3] - v5 )
    return ____Reallocate_grow_by_V_lambda_1___1__append___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAAEAV34_QEBD_K_Z_PEBD_K___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___1__append_01_QEAAAEAV01_QEBD0_Z_PEBD_K_Z(
             v3,
             a3,
             v5,
             a2,
             a3);
  v6 = (unsigned __int64)v3[3] <= 0xF;
  v3[2] = (const void *)(v5 + a3);
  if ( !v6 )
    v3 = (const void **)*v3;
  v7 = (char *)v3 + v5;
  result = (const void **)memmove_0((char *)v3 + v5, a2, a3);
  v7[a3] = 0;
  return result;
}
