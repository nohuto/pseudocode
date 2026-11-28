/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801089B4
 * Callers:
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x18007BDDC (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800C589C (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800F0164 (-EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V-$span@$$CBW4by.c)
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180107BF0 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18016F0EC (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ?GetRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@AEAK@Z @ 0x1802B446C (-GetRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_trai.c)
 *     ??0HttpRequest@Diagnostics@Microsoft@@AEAA@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@_NVHttpMethod@12@1AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@PEAUISequentialStream@@2AEBV?$shared_ptr@VCertPinCache@Diagnostics@Microsoft@@@4@V?$shared_ptr@V?$function@$$A6AXKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@4@P6A_NPEBU_CERT_CONTEXT@@@Z@Z @ 0x180313D20 (--0HttpRequest@Diagnostics@Microsoft@@AEAA@V-$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEADV?$allocator@D@std@@@std@@YAPEADQEAD0PEADAEAV?$allocator@D@0@@Z @ 0x180168CD4 (--$_Uninitialized_move@PEADV-$allocator@D@std@@@std@@YAPEADQEAD0PEADAEAV-$allocator@D@0@@Z.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x18016AE64 (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1@Z @ 0x18016B604 (-_Change_array@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??1_Simple_reallocation_guard@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@XZ @ 0x18023D418 (--1_Simple_reallocation_guard@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rbp
  __int64 v9; // rdx
  _QWORD v11[6]; // [rsp+20h] [rbp-48h] BYREF

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v4 = a1[1] - *a1;
  v5 = std::vector<enum gsl::byte>::_Calculate_growth(a1, a2);
  v6 = std::_Allocate<16,std::_Default_allocate_traits>(v5);
  v11[0] = a1;
  v11[2] = v5;
  v7 = v4 + v6;
  v8 = v6;
  v11[3] = v4 + v6;
  memset_0((void *)(v4 + v6), 0, a2 - v4);
  v9 = a1[1];
  v11[4] = a2 - v4 + v7;
  std::_Uninitialized_move<char *>(*a1, v9);
  v11[1] = 0LL;
  std::vector<enum gsl::byte>::_Change_array(a1, v8, a2, v5, a1);
  return std::vector<enum gsl::byte>::_Simple_reallocation_guard::~_Simple_reallocation_guard(v11);
}
