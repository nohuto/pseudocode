/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x180111E98
 * Callers:
 *     ?reserve@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@QEAAX_K@Z @ 0x180123BAC (-reserve@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829DC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Reallocate<0>(
        __int64 a1,
        SIZE_T *a2)
{
  __int64 v3; // rdi
  PVOID FastFailOnErr; // rbx

  v3 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  FastFailOnErr = tip2::details_abi::RtlAllocateFastFailOnErr(*a2);
  memmove_0(FastFailOnErr, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Change_array(
           a1,
           (char *)FastFailOnErr,
           v3,
           *a2);
}
