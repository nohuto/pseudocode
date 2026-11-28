/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAXAEA_K@Z @ 0x18011FFCC
 * Callers:
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@V?$optional@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@5@@Z @ 0x180177B4C (-ReportAggregateResults@TipTelemetryReporter@details@tip2@@SA_NAEBV-$vector@UAggregateReport@tip.c)
 * Callees:
 *     ??1_Reallocation_guard2@?$vector@IU?$allocator@I@details_abi@tip2@@@std@@QEAA@XZ @ 0x18003F178 (--1_Reallocation_guard2@-$vector@IU-$allocator@I@details_abi@tip2@@@std@@QEAA@XZ.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x18003F404 (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@EU?$allocator@E@details_abi@tip2@@@std@@AEAAXQEAE_K1@Z @ 0x180112D94 (-_Change_array@-$vector@EU-$allocator@E@details_abi@tip2@@@std@@AEAAXQEAE_K1@Z.c)
 *     ??$_Uninitialized_move@PEAEV?$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV?$allocator@E@0@@Z @ 0x180123484 (--$_Uninitialized_move@PEAEV-$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV-$allocator@E@0@@Z.c)
 */

void __fastcall std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Reallocate<0>(
        __int64 *a1,
        SIZE_T *a2)
{
  __int64 v3; // rdi
  char *FastFailOnErr; // rax
  __int64 v6; // rdx
  char *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r9
  void *v10; // rdx
  _QWORD v11[9]; // [rsp+20h] [rbp-48h] BYREF

  v3 = a1[1] - *a1;
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(*a2);
  v6 = a1[1];
  v7 = FastFailOnErr;
  v8 = *a1;
  v11[2] = *a2;
  v11[0] = a1;
  std::_Uninitialized_move<unsigned char *>(v8, v6, FastFailOnErr);
  v9 = *a2;
  v11[1] = 0LL;
  std::vector<unsigned char,tip2::details_abi::allocator<unsigned char>>::_Change_array((__int64)a1, v7, v3, v9);
  std::vector<unsigned int,tip2::details_abi::allocator<unsigned int>>::_Reallocation_guard2::~_Reallocation_guard2(
    (__int64)v11,
    v10);
}
