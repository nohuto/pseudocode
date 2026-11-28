/*
 * XREFs of ??$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18031792C
 * Callers:
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18031A2C8 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0HA@@std@@YA_K_K@Z @ 0x1801943D4 (--$_Get_size_of_n@$0HA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x180318204 (--$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenarioRepo.c)
 *     ??0ScenarioReportEntry@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x180318398 (--0ScenarioReportEntry@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??1_Reallocation_guard@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180318898 (--1_Reallocation_guard@-$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenar.c)
 *     ?_Change_array@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioReportEntry@Diagnostics@Microsoft@@_K1@Z @ 0x18031B0DC (-_Change_array@-$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenarioReport.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioReportEntry>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  char *v13; // rax
  char *v14; // r14
  char *v15; // rdi
  __int64 v16; // rdx
  char *v17; // r8
  __int64 v18; // rcx
  _QWORD v20[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v21; // [rsp+38h] [rbp-40h]
  char *v22; // [rsp+40h] [rbp-38h]

  v4 = 0x249249249249249LL;
  v7 = (a2 - *a1) / 112;
  v8 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4);
  if ( v8 == 0x249249249249249LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v8 + 1;
  v10 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 4);
  v11 = v10 >> 1;
  if ( v10 <= 0x249249249249249LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v9;
  }
  size_of = std::_Get_size_of_n<112>(v4);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v20[0] = a1;
  v14 = &v13[112 * v7];
  v20[2] = v4;
  v15 = v13;
  v22 = v14 + 112;
  Microsoft::Diagnostics::ScenarioReportEntry::ScenarioReportEntry(v14, a3);
  v16 = a1[1];
  v17 = v15;
  v18 = *a1;
  v21 = v14;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioReportEntry *>(v18, a2, v15);
    v16 = a1[1];
    v17 = v14 + 112;
    v18 = a2;
    v21 = v15;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioReportEntry *>(v18, v16, v17);
  v20[1] = 0LL;
  std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::_Change_array(a1, v15, v9, v4);
  std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::_Reallocation_guard::~_Reallocation_guard(v20);
  return v14;
}
