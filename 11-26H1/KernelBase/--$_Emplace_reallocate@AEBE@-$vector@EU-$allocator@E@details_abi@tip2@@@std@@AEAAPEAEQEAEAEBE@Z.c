/*
 * XREFs of ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x180174CF4
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180177B4C (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 * Callees:
 *     ??1_Reallocation_guard2@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAA@XZ @ 0x18003F178 (--1_Reallocation_guard2@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@QEAA@XZ.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x18003F404 (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAXQEAE_K1@Z @ 0x180112D94 (-_Change_array@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@AEAAXQEAE_K1@Z.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x180122B04 (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ??$_Uninitialized_move@PEAEV?$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV?$allocator@E@0@@Z @ 0x180123484 (--$_Uninitialized_move@PEAEV-$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV-$allocator@E@0@@Z.c)
 */

char *__fastcall std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Emplace_reallocate<unsigned char const &>(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  void *v3; // r14
  SIZE_T v4; // rbx
  __int64 v6; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *FastFailOnErr; // rsi
  __int64 v13; // r8
  char *v14; // r14
  __int64 v15; // rdx
  void *v16; // rcx
  void *v17; // rdx
  _QWORD v19[3]; // [rsp+20h] [rbp-78h] BYREF
  char *v20; // [rsp+38h] [rbp-60h]
  _BYTE *v21; // [rsp+40h] [rbp-58h]

  v3 = *(void **)a1;
  v4 = 0x7FFFFFFFFFFFFFFFLL;
  v6 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( v6 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength((const char *)a1);
  v9 = v6 + 1;
  v10 = *(_QWORD *)(a1 + 16) - (_QWORD)v3;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v6 + 1;
  }
  v19[0] = a1;
  v19[2] = v4;
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(v4);
  v13 = (__int64)FastFailOnErr;
  v14 = &FastFailOnErr[a2 - (_QWORD)v3];
  *v14 = *a3;
  v15 = *(_QWORD *)(a1 + 8);
  v16 = *(void **)a1;
  v21 = v14 + 1;
  v20 = v14;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<unsigned char *>(v16, a2, (__int64)FastFailOnErr);
    v15 = *(_QWORD *)(a1 + 8);
    v13 = (__int64)(v14 + 1);
    v16 = (void *)a2;
    v20 = FastFailOnErr;
  }
  std::_Uninitialized_move<unsigned char *>(v16, v15, v13);
  v19[1] = 0LL;
  std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Change_array(a1, FastFailOnErr, v9, v4);
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Reallocation_guard2::~_Reallocation_guard2(
    (__int64)v19,
    v17);
  return v14;
}
