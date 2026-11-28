/*
 * XREFs of ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAPEAIQEAIAEBI@Z @ 0x180174F40
 * Callers:
 *     ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x18012A3B0 (-ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UAggregateRepo.c)
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180177B4C (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 * Callees:
 *     ?_Change_array@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@AEAAXQEAI_K1@Z @ 0x18003EF6C (-_Change_array@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@AEAAXQEAI_K1@Z.c)
 *     ??1_Reallocation_guard2@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAA@XZ @ 0x18003F178 (--1_Reallocation_guard2@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@QEAA@XZ.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x18003F404 (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x180122B04 (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Uninitialized_move@PEAIU?$allocator@I@details_abi@tip2@@@std@@YAPEAIQEAI0PEAIAEAU?$allocator@I@details_abi@tip2@@@Z @ 0x1801296D0 (--$_Uninitialized_move@PEAIU-$allocator@I@details_abi@tip2@@@std@@YAPEAIQEAI0PEAIAEAU-$allocator.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18012ADF0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 */

char *__fastcall std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
        __int64 a1,
        __int64 a2,
        int *a3)
{
  void *v3; // rbp
  __int64 v6; // rax
  __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  char *FastFailOnErr; // rax
  int v14; // ecx
  char *v15; // r15
  char *v16; // rsi
  char *v17; // r8
  __int64 v18; // rdx
  void *v19; // rcx
  void *v20; // rdx
  UINT v22; // eax
  _QWORD v23[3]; // [rsp+20h] [rbp-78h] BYREF
  char *v24; // [rsp+38h] [rbp-60h]
  _DWORD *v25; // [rsp+40h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = *(void **)a1;
  v6 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( v6 == -4 )
    std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength((const char *)a1);
  v8 = 0x3FFFFFFFFFFFFFFFLL;
  v9 = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v3) >> 2;
  v10 = (v6 >> 2) + 1;
  if ( v9 <= 0x3FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = (v9 >> 1) + v9;
    v12 = v10;
    if ( v11 >= v10 )
      v12 = v11;
    if ( v12 > 0x3FFFFFFFFFFFFFFFLL )
    {
      v22 = wil::verify_hresult<long>(0x8000000B);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x2A,
        (int)"mincore\\testinproduction\\lib\\tip_memory.h",
        (const char *)v22,
        v23[0]);
    }
    v8 = v12;
  }
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(4 * v8);
  v14 = *a3;
  v23[0] = a1;
  v23[2] = v8;
  v15 = &FastFailOnErr[(a2 - (_QWORD)v3) & 0xFFFFFFFFFFFFFFFCuLL];
  v16 = FastFailOnErr;
  v24 = v15;
  v17 = FastFailOnErr;
  *(_DWORD *)v15 = v14;
  v18 = *(_QWORD *)(a1 + 8);
  v19 = *(void **)a1;
  v25 = v15 + 4;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<unsigned int *,tip2::details_abi::allocator<unsigned int>>(v19, a2, FastFailOnErr);
    v18 = *(_QWORD *)(a1 + 8);
    v17 = v15 + 4;
    v19 = (void *)a2;
    v24 = v16;
  }
  std::_Uninitialized_move<unsigned int *,tip2::details_abi::allocator<unsigned int>>(v19, v18, v17);
  v23[1] = 0LL;
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Change_array(a1, v16, v10, v8);
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Reallocation_guard2::~_Reallocation_guard2(
    (__int64)v23,
    v20);
  return v15;
}
