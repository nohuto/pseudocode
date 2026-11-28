/*
 * XREFs of ??$equal@PEBEPEBEU?$equal_to@X@std@@@std@@YA_NQEBE00U?$equal_to@X@0@@Z @ 0x180256328
 * Callers:
 *     ??8?$byte_container_with_subtype@V?$vector@EV?$allocator@E@std@@@std@@@json_abi_v3_11_2@nlohmann@@QEBA_NAEBV012@@Z @ 0x180256900 (--8-$byte_container_with_subtype@V-$vector@EV-$allocator@E@std@@@std@@@json_abi_v3_11_2@nlohmann.c)
 * Callees:
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

bool __fastcall std::equal<unsigned char const *,unsigned char const *,std::equal_to<void>>(
        const void *a1,
        __int64 a2,
        const void *a3)
{
  return memcmp_0(a1, a3, a2 - (_QWORD)a1) == 0;
}
