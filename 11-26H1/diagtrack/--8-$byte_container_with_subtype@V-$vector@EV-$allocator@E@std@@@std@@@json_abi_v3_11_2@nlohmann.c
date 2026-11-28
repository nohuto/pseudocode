/*
 * XREFs of ??8?$byte_container_with_subtype@V?$vector@EV?$allocator@E@std@@@std@@@json_abi_v3_11_2@nlohmann@@QEBA_NAEBV012@@Z @ 0x180256900
 * Callers:
 *     ??8json_abi_v3_11_2@nlohmann@@YA_NAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@01@0@Z @ 0x18025696C (--8json_abi_v3_11_2@nlohmann@@YA_NAEBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_.c)
 * Callees:
 *     ??$equal@PEBEPEBEU?$equal_to@X@std@@@std@@YA_NQEBE00U?$equal_to@X@0@@Z @ 0x180256328 (--$equal@PEBEPEBEU-$equal_to@X@std@@@std@@YA_NQEBE00U-$equal_to@X@0@@Z.c)
 */

bool __fastcall nlohmann::json_abi_v3_11_2::byte_container_with_subtype<std::vector<unsigned char>>::operator==(
        __int64 a1,
        __int64 a2)
{
  char v3; // bl

  v3 = 0;
  if ( *(_QWORD *)(a1 + 8) - *(_QWORD *)a1 == *(_QWORD *)(a2 + 8) - *(_QWORD *)a2
    && std::equal<unsigned char const *,unsigned char const *,std::equal_to<void>>(
         *(const void **)a1,
         *(_QWORD *)(a1 + 8),
         *(const void **)a2)
    && *(_QWORD *)(a1 + 24) == *(_QWORD *)(a2 + 24) )
  {
    return *(_BYTE *)(a1 + 32) == *(_BYTE *)(a2 + 32);
  }
  return v3;
}
