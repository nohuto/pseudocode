/*
 * XREFs of ??$_Emplace_reallocate@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802FDB34
 * Callers:
 *     ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1803053A8 (-FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basi.c)
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1802FCB24 (--$_Allocate_at_least_helper@V-$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@M.c)
 *     ??$_Uninitialized_move@PEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802FEA24 (--$_Uninitialized_move@PEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$all.c)
 *     ??$construct@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@1@QEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1802FF324 (--$construct@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@-$_Default_a.c)
 *     ?_Change_array@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x18030D3F0 (-_Change_array@-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$alloc.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // r15
  __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v11; // rax
  __int64 v12; // rcx
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v13; // rdi
  _QWORD *v14; // r14
  __int64 v15; // rdx
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v16; // r8
  __int64 v17; // rcx
  _QWORD *result; // rax
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v19; // [rsp+20h] [rbp-48h]
  char *v20; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v21; // [rsp+70h] [rbp+8h] BYREF
  __int64 v22; // [rsp+78h] [rbp+10h]
  __int64 v23; // [rsp+80h] [rbp+18h]
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v24; // [rsp+88h] [rbp+20h]

  v23 = a3;
  v5 = (a2 - *a1) / 80;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 4);
  v7 = 0x333333333333333LL;
  if ( v6 == 0x333333333333333LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0x333333333333333LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v22 = v7;
  v21 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)v7;
  v11 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(
                                                                             v9,
                                                                             (unsigned __int64 *)&v21);
  v13 = v11;
  v19 = v11;
  v14 = (_QWORD *)((char *)v11 + 80 * v5);
  v24 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)(v14 + 10);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>::construct<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats,Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>(
      v12,
      v14,
      v23);
    v21 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)v14;
    v15 = a1[1];
    v16 = v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats *>(v17, a2, v13);
      v21 = v13;
      v16 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)(v14 + 10);
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats *>(v17, v15, v16);
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Change_array(a1, v13, v8, v7, v19);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>(v21, v24);
    std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)(80 * v22));
    throw;
  }
  return result;
}
