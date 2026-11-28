/*
 * XREFs of ?write_character@?$output_string_adapter@DV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@json_abi_v3_11_2@nlohmann@@UEAAXD@Z @ 0x1801D9F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const void **__fastcall nlohmann::json_abi_v3_11_2::detail::output_string_adapter<char,std::string>::write_character(
        __int64 a1,
        __int64 a2)
{
  const void **v2; // rcx
  unsigned __int64 v3; // r8
  bool v4; // cc
  const void **result; // rax

  v2 = *(const void ***)(a1 + 8);
  v3 = (unsigned __int64)v2[2];
  if ( v3 >= (unsigned __int64)v2[3] )
    return ____Reallocate_grow_by_V_lambda_1___1__push_back___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QEAAXD_Z_D___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__AEAAAEAV01__KV_lambda_1___1__push_back_01_QEAAXD_Z_D_Z(
             v2,
             a2,
             v3,
             a2);
  v4 = (unsigned __int64)v2[3] <= 0xF;
  result = (const void **)(v3 + 1);
  v2[2] = (const void *)(v3 + 1);
  if ( !v4 )
    v2 = (const void **)*v2;
  *((_BYTE *)v2 + v3) = a2;
  *((_BYTE *)v2 + v3 + 1) = 0;
  return result;
}
