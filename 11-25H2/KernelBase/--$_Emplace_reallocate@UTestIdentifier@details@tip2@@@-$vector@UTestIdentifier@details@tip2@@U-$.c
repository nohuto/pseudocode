/*
 * XREFs of ??$_Emplace_reallocate@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifier@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x18010ABDC
 * Callers:
 *     ??$emplace_back@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@QEAA?A_T$$QEAUTestIdentifier@details@tip2@@@Z @ 0x18010AB98 (--$emplace_back@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$allocat.c)
 *     ??$FindExpiredTestsInVector@UStoredTestData@details@tip2@@@details@tip2@@YA_NAEBUExpiredTestContext@01@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@AEAV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x180125E9C (--$FindExpiredTestsInVector@UStoredTestData@details@tip2@@@details@tip2@@YA_NAEBUExpiredTestCont.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829DC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEAAXQEAUTestIdentifier@details@tip2@@_K1@Z @ 0x18010AD50 (-_Change_array@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18011EF28 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012363C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 */

char *__fastcall std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Emplace_reallocate<tip2::details::TestIdentifier>(
        __int64 a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v6; // r12
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  char *FastFailOnErr; // rax
  char *v13; // rdi
  char *v14; // rbp
  void *v15; // rcx
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  size_t v18; // r8
  int v20; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = (__int64)&a2[-*(_QWORD *)a1] / 20;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2);
  if ( v7 == 0xCCCCCCCCCCCCCCCLL )
    std::_Xlength_error((const char *)a1);
  v8 = v7 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2);
  v10 = v9 >> 1;
  if ( v9 > 0xCCCCCCCCCCCCCCCLL - (v9 >> 1) )
  {
    v11 = 0xCCCCCCCCCCCCCCCLL;
  }
  else
  {
    v11 = v7 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0xCCCCCCCCCCCCCCCLL )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x2A,
        (unsigned int)"mincore\\testinproduction\\lib\\tip_memory.h",
        (const char *)0x8000000BLL,
        v20);
  }
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(20 * v11);
  v13 = FastFailOnErr;
  v14 = &FastFailOnErr[20 * v6];
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *((_DWORD *)v14 + 4) = *(_DWORD *)(a3 + 16);
  v15 = FastFailOnErr;
  v16 = *(_BYTE **)(a1 + 8);
  v17 = *(_BYTE **)a1;
  if ( a2 == v16 )
  {
    v18 = v16 - v17;
  }
  else
  {
    memmove_0(FastFailOnErr, v17, (size_t)&a2[-*(_QWORD *)a1]);
    v15 = v14 + 20;
    v18 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
    v17 = a2;
  }
  memmove_0(v15, v17, v18);
  std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Change_array(
    a1,
    v13,
    v8,
    v11);
  return v14;
}
