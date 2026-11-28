/*
 * XREFs of ??8?$byte_container_with_subtype@V?$vector@EV?$allocator@E@std@@@std@@@json_abi_v3_11_2@nlohmann@@QEBA_NAEBV012@@Z @ 0x180205BDC
 * Callers:
 *     ??8json_abi_v3_11_2@nlohmann@@YA_NAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@01@0@Z @ 0x180205C44 (--8json_abi_v3_11_2@nlohmann@@YA_NAEBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_.c)
 * Callees:
 *     memcmp_0 @ 0x1801C5D6D (memcmp_0.c)
 */

bool __fastcall nlohmann::json_abi_v3_11_2::byte_container_with_subtype<std::vector<unsigned char>>::operator==(
        __int64 a1,
        __int64 a2)
{
  char v2; // bl
  size_t v4; // r8

  v2 = 0;
  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( v4 == *(_QWORD *)(a2 + 8) - *(_QWORD *)a2
    && !memcmp_0(*(const void **)a1, *(const void **)a2, v4)
    && *(_QWORD *)(a1 + 24) == *(_QWORD *)(a2 + 24) )
  {
    return *(_BYTE *)(a1 + 32) == *(_BYTE *)(a2 + 32);
  }
  return v2;
}
