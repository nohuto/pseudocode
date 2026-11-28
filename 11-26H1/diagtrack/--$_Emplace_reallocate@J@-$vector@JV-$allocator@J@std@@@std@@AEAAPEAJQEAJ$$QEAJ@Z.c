/*
 * XREFs of ??$_Emplace_reallocate@J@?$vector@JV?$allocator@J@std@@@std@@AEAAPEAJQEAJ$$QEAJ@Z @ 0x180199E34
 * Callers:
 *     ??$_Emplace_one_at_back@AEBJ@?$vector@JV?$allocator@J@std@@@std@@AEAAAEAJAEBJ@Z @ 0x180199E08 (--$_Emplace_one_at_back@AEBJ@-$vector@JV-$allocator@J@std@@@std@@AEAAAEAJAEBJ@Z.c)
 *     ?ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802C8E44 (-ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenario.c)
 *     ?FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV?$vector@JV?$allocator@J@std@@@std@@0@Z @ 0x180322C08 (-FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV-$vector@JV.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x18032ED00 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAW4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_IN_TYPE@@QEAW41@0PEAW41@AEAV?$allocator@W4_TDH_IN_TYPE@@@0@@Z @ 0x1800ABED4 (--$_Uninitialized_move@PEAW4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@YAPEAW4_TDH_I.c)
 *     ?_Calculate_growth@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z @ 0x180163048 (-_Calculate_growth@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?allocate@?$allocator@J@std@@QEAAPEAJ_K@Z @ 0x18016778C (-allocate@-$allocator@J@std@@QEAAPEAJ_K@Z.c)
 *     ?_Change_array@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_IN_TYPE@@_K1@Z @ 0x180171390 (-_Change_array@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_.c)
 *     ??1_Reallocation_guard@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18023D43C (--1_Reallocation_guard@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 */

char *__fastcall std::vector<long>::_Emplace_reallocate<long>(__int64 *a1, __int64 a2, int *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rcx
  char *v11; // rax
  int v12; // ecx
  __int64 v13; // rdi
  char *v14; // r8
  char *v15; // rsi
  __int64 v16; // rdx
  void *v17; // rcx
  _QWORD v19[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v20; // [rsp+38h] [rbp-40h]
  _DWORD *v21; // [rsp+40h] [rbp-38h]

  v5 = (a2 - *a1) >> 2;
  v6 = (a1[1] - *a1) >> 2;
  if ( v6 == 0x3FFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v8 = v6 + 1;
  v9 = std::vector<enum _TDH_IN_TYPE>::_Calculate_growth(a1, v6 + 1);
  v11 = (char *)std::allocator<long>::allocate(v10, v9);
  v12 = *a3;
  v13 = (__int64)v11;
  v19[0] = a1;
  v14 = v11;
  v19[2] = v9;
  v15 = &v11[4 * v5];
  *(_DWORD *)v15 = v12;
  v16 = a1[1];
  v17 = (void *)*a1;
  v21 = v15 + 4;
  v20 = v15;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<enum _TDH_IN_TYPE *>(v17, a2, v11);
    v16 = a1[1];
    v14 = v15 + 4;
    v17 = (void *)a2;
    v20 = (char *)v13;
  }
  std::_Uninitialized_move<enum _TDH_IN_TYPE *>(v17, v16, v14);
  v19[1] = 0LL;
  std::vector<enum _TDH_IN_TYPE>::_Change_array(a1, v13, v8, v9);
  std::vector<enum _TDH_IN_TYPE>::_Reallocation_guard::~_Reallocation_guard(v19);
  return v15;
}
