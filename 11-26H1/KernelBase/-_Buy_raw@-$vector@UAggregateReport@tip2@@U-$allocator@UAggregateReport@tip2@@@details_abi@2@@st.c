/*
 * XREFs of ?_Buy_raw@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAX_K@Z @ 0x1801785F4
 * Callers:
 *     ??$_Construct_n@$$V@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAX_K@Z @ 0x180174C7C (--$_Construct_n@$$V@-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x18003F404 (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char *__fastcall std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Buy_raw(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v3; // rbx
  char *FastFailOnErr; // rax
  char *result; // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0xAAAAAAAAAAAAAAALL )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x2A,
      (int)"mincore\\testinproduction\\lib\\tip_memory.h",
      (const char *)0x8000000BLL,
      v6);
  v3 = 24 * a2;
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(24 * a2);
  *a1 = FastFailOnErr;
  a1[1] = FastFailOnErr;
  result = &FastFailOnErr[v3];
  a1[2] = result;
  return result;
}
