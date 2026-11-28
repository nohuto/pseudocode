/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x1801231BC
 * Callers:
 *     ?reserve@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAAX_K@Z @ 0x180112224 (-reserve@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829DC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012363C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Reallocate<0>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rdi
  PVOID FastFailOnErr; // rbx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  if ( (unsigned __int64)*a2 > 0x3FFFFFFFFFFFFFFFLL )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x2A,
      (unsigned int)"mincore\\testinproduction\\lib\\tip_memory.h",
      (const char *)0x8000000BLL,
      v7);
  FastFailOnErr = tip2::details_abi::RtlAllocateFastFailOnErr(4 * *a2);
  memmove_0(FastFailOnErr, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Change_array(
           a1,
           (char *)FastFailOnErr,
           v4,
           *a2);
}
