/*
 * XREFs of ??$_Emplace_reallocate@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18031C9F0
 * Callers:
 *     ??$emplace_back@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x18031DF38 (--$emplace_back@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UPr.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802359EC (--1_Reallocation_guard@-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRul.c)
 *     ?_Change_array@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUTargetingRule@Diagnostics@Microsoft@@_K1@Z @ 0x1802361A8 (-_Change_array@-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagno.c)
 *     ??$_Uninitialized_move@PEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18031D614 (--$_Uninitialized_move@PEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  char *v13; // rdi
  char *v14; // r14
  __int64 v15; // rdx
  _DWORD *v16; // r8
  __int64 v17; // rcx
  _QWORD v19[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v20; // [rsp+38h] [rbp-40h]
  _DWORD *v21; // [rsp+40h] [rbp-38h]

  v4 = 0x666666666666666LL;
  v7 = (a2 - *a1) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0x666666666666666LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v8 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v9;
  }
  size_of = std::_Get_size_of_n<40>(v4);
  v19[0] = a1;
  v19[2] = v4;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = &v13[40 * v7];
  *(_DWORD *)v14 = *a3;
  v21 = v14 + 40;
  std::wstring::wstring((__int64)(v14 + 8), (__int64)(a3 + 2));
  v15 = a1[1];
  v16 = v13;
  v17 = *a1;
  v20 = v14;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription *>(v17, a2, v13);
    v15 = a1[1];
    v16 = v14 + 40;
    v17 = a2;
    v20 = v13;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription *>(v17, v15, v16);
  v19[1] = 0LL;
  std::vector<Microsoft::Diagnostics::TargetingRule>::_Change_array((__int64)a1, (__int64)v13, v9, v4);
  std::vector<Microsoft::Diagnostics::TargetingRule>::_Reallocation_guard::~_Reallocation_guard((__int64)v19);
  return v14;
}
