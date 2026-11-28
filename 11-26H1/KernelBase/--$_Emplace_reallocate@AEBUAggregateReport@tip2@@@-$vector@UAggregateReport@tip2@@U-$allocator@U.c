/*
 * XREFs of ??$_Emplace_reallocate@AEBUAggregateReport@tip2@@@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAPEAUAggregateReport@tip2@@QEAU23@AEBU23@@Z @ 0x18017508C
 * Callers:
 *     ?MergeCachedResults@details@tip2@@YAXAEAV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEBV?$vector_nothrow@UAggregateReport@tip2@@@2@@Z @ 0x18012E4C0 (-MergeCachedResults@details@tip2@@YAXAEAV-$vector@UAggregateReport@tip2@@U-$allocator@UAggregate.c)
 * Callees:
 *     ??1_Reallocation_guard2@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAA@XZ @ 0x18003F178 (--1_Reallocation_guard2@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@QEAA@XZ.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x18003F404 (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18003F664 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x180122B04 (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18012ADF0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??$_Uninitialized_move@PEAUAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@YAPEAUAggregateReport@tip2@@QEAU12@0PEAU12@AEAU?$allocator@UAggregateReport@tip2@@@details_abi@2@@Z @ 0x180175EC8 (--$_Uninitialized_move@PEAUAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_ab.c)
 */

char *__fastcall std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Emplace_reallocate<tip2::AggregateReport const &>(
        char *a1,
        _BYTE *a2,
        __int64 a3)
{
  _BYTE *v3; // r15
  __int64 v5; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  char *FastFailOnErr; // rdi
  char *v13; // r8
  char *v14; // r15
  _BYTE *v15; // rdx
  _BYTE *v16; // rcx
  void *v17; // rdx
  _BYTE *v18; // rcx
  char *v19; // rdx
  UINT v21; // eax
  _QWORD v22[3]; // [rsp+20h] [rbp-78h] BYREF
  char *v23; // [rsp+38h] [rbp-60h]
  char *v24; // [rsp+40h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = *(_BYTE **)a1;
  v5 = 0xAAAAAAAAAAAAAAALL;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a1 + 1) - *(_QWORD *)a1) >> 3);
  if ( v7 == 0xAAAAAAAAAAAAAAALL )
    std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength(a1);
  v8 = v7 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a1 + 2) - (_QWORD)v3) >> 3);
  if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v10 = (v9 >> 1) + v9;
    v11 = v8;
    if ( v10 >= v8 )
      v11 = v10;
    if ( v11 > 0xAAAAAAAAAAAAAAALL )
    {
      v21 = wil::verify_hresult<long>(0x8000000B);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x2A,
        (int)"mincore\\testinproduction\\lib\\tip_memory.h",
        (const char *)v21,
        v22[0]);
    }
    v5 = v11;
  }
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(24 * v5);
  v22[0] = a1;
  v22[2] = v5;
  v13 = FastFailOnErr;
  v14 = &FastFailOnErr[24 * ((a2 - v3) / 24)];
  *(_OWORD *)v14 = *(_OWORD *)a3;
  v23 = v14;
  *((_QWORD *)v14 + 2) = *(_QWORD *)(a3 + 16);
  v15 = (_BYTE *)*((_QWORD *)a1 + 1);
  v16 = *(_BYTE **)a1;
  v24 = v14 + 24;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<tip2::AggregateReport *,tip2::details_abi::allocator<tip2::AggregateReport>>(
      v16,
      a2,
      FastFailOnErr);
    v15 = (_BYTE *)*((_QWORD *)a1 + 1);
    v13 = v14 + 24;
    v16 = a2;
    v23 = FastFailOnErr;
  }
  std::_Uninitialized_move<tip2::AggregateReport *,tip2::details_abi::allocator<tip2::AggregateReport>>(v16, v15, v13);
  v18 = *(_BYTE **)a1;
  v22[1] = 0LL;
  if ( v18 )
    tip2::details_abi::RtlFreeFastFailOnErr(v18, v17);
  *(_QWORD *)a1 = FastFailOnErr;
  v19 = &FastFailOnErr[24 * v8];
  *((_QWORD *)a1 + 1) = v19;
  *((_QWORD *)a1 + 2) = &FastFailOnErr[24 * v5];
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Reallocation_guard2::~_Reallocation_guard2(
    (__int64)v22,
    v19);
  return v14;
}
