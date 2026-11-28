/*
 * XREFs of ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@U?$allocator@U_GUID@@@details_abi@tip2@@@std@@AEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x18016FEF8
 * Callers:
 *     ?ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x180175098 (-ReportEnrichedAggregateResults@TipTelemetryReporter@details@tip2@@SA_NIAEBV-$vector_nothrow@V-$.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829DC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801103DC (-_Xlen_string@std@@YAXXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012363C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1801259E0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?_Change_array@?$vector@U_GUID@@U?$allocator@U_GUID@@@details_abi@tip2@@@std@@AEAAXQEAU_GUID@@_K1@Z @ 0x180176670 (-_Change_array@-$vector@U_GUID@@U-$allocator@U_GUID@@@details_abi@tip2@@@std@@AEAAXQEAU_GUID@@_K.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 */

char *__fastcall std::vector<_GUID,tip2::details_abi::allocator<_GUID>>::_Emplace_reallocate<_GUID const &>(
        __int64 a1,
        char *a2,
        _OWORD *a3)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  char *FastFailOnErr; // rax
  char *v13; // rbp
  char *v14; // rsi
  void *v15; // rcx
  char *v16; // r8
  _BYTE *v17; // rdx
  size_t v18; // r8
  UINT v20; // eax
  int v21; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (unsigned __int64)&a2[-*(_QWORD *)a1];
  v5 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  if ( v5 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlen_string((const char *)a1);
  v8 = v5 + 1;
  v9 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v5 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0xFFFFFFFFFFFFFFFLL )
    {
      v20 = wil::verify_hresult<long>(0x8000000B);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        42LL,
        (__int64)"mincore\\testinproduction\\lib\\tip_memory.h",
        (const char *)v20,
        v21);
    }
  }
  else
  {
    v11 = 0xFFFFFFFFFFFFFFFLL;
  }
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(16 * v11);
  v13 = FastFailOnErr;
  v14 = &FastFailOnErr[v4 & 0xFFFFFFFFFFFFFFF0uLL];
  v15 = FastFailOnErr;
  *(_OWORD *)v14 = *a3;
  v16 = *(char **)(a1 + 8);
  v17 = *(_BYTE **)a1;
  if ( a2 == v16 )
  {
    v18 = v16 - v17;
  }
  else
  {
    memmove_0(FastFailOnErr, v17, (size_t)&a2[-*(_QWORD *)a1]);
    v15 = v14 + 16;
    v18 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
    v17 = a2;
  }
  memmove_0(v15, v17, v18);
  std::vector<_GUID,tip2::details_abi::allocator<_GUID>>::_Change_array(a1, v13, v8, v11);
  return v14;
}
