/*
 * XREFs of ??$_Emplace_reallocate@PEBVETWForwarder@Diagnostics@Microsoft@@@?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAPEBVETWForwarder@Diagnostics@Microsoft@@QEAPEBV234@$$QEAPEBV234@@Z @ 0x1801714B0
 * Callers:
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBVForwarderMap@23@@Z @ 0x1800AA808 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 *     ?SendNewSettingsFileList@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800D9214 (-SendNewSettingsFileList@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEBV-$set@V-$basic_.c)
 *     ??$emplace_back@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x18031DFCC (--$emplace_back@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UTagEvent.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAPEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@YAPEAPEBVETWForwarder@Diagnostics@Microsoft@@QEAPEBV123@0PEAPEBV123@AEAV?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@0@@Z @ 0x1800ABFF4 (--$_Uninitialized_move@PEAPEBVETWForwarder@Diagnostics@Microsoft@@V-$allocator@PEBVETWForwarder@.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800AC330 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXQEAU?$pair@KK@2@_K1@Z @ 0x180173488 (-_Change_array@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXQEAU-$pair@KK.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAA@XZ @ 0x18023D464 (--1_Reallocation_guard@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAA@XZ.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::ETWForwarder const *>::_Emplace_reallocate<Microsoft::Diagnostics::ETWForwarder const *>(
        void **a1,
        __int64 a2,
        __int64 *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // r15
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  char *v13; // rax
  __int64 v14; // rcx
  char *v15; // rdi
  char *v16; // r8
  char *v17; // r15
  __int64 v18; // rdx
  void *v19; // rcx
  void **v21; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v22; // [rsp+30h] [rbp-48h]
  char *v23; // [rsp+38h] [rbp-40h]
  _QWORD *v24; // [rsp+40h] [rbp-38h]

  v3 = 0x1FFFFFFFFFFFFFFFLL;
  v5 = (a2 - (__int64)*a1) >> 3;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v7 + 1;
  v10 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3;
  v11 = v10 >> 1;
  if ( v10 <= 0x1FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<8>(v3);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = v13;
  v21 = a1;
  v16 = v13;
  v22 = v3;
  v17 = &v13[8 * v5];
  *(_QWORD *)v17 = v14;
  v18 = (__int64)a1[1];
  v19 = *a1;
  v24 = v17 + 8;
  v23 = v17;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::ETWForwarder const * *>(v19, a2, v13);
    v18 = (__int64)a1[1];
    v16 = v17 + 8;
    v19 = (void *)a2;
    v23 = v15;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::ETWForwarder const * *>(v19, v18, v16);
  std::vector<std::pair<unsigned long,unsigned long>>::_Change_array(a1, v15, v9, v3, v21, 0LL, v22, v23, v24);
  std::vector<unsigned short const *>::_Reallocation_guard::~_Reallocation_guard(&v21);
  return v17;
}
