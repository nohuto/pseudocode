/*
 * XREFs of ??$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802FE09C
 * Callers:
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180306FE4 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1802FCB44 (--$_Allocate_at_least_helper@V-$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@M.c)
 *     ??$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802FEAF8 (--$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$all.c)
 *     ??$construct@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@1@QEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1802FF34C (--$construct@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@-$_Default_a.c)
 *     ?_Change_array@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x18030D48C (-_Change_array@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$alloc.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>(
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
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v11; // rax
  __int64 v12; // rcx
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v13; // rdi
  _QWORD *v14; // r14
  __int64 v15; // rdx
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v16; // r8
  __int64 v17; // rcx
  _QWORD *result; // rax
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v19; // [rsp+20h] [rbp-48h]
  char *v20; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v21; // [rsp+70h] [rbp+8h] BYREF
  __int64 v22; // [rsp+78h] [rbp+10h]
  __int64 v23; // [rsp+80h] [rbp+18h]
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *v24; // [rsp+88h] [rbp+20h]

  v23 = a3;
  v5 = (a2 - *a1) / 272;
  v6 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[1] - *a1) >> 4);
  v7 = 0xF0F0F0F0F0F0F0LL;
  if ( v6 == 0xF0F0F0F0F0F0F0LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0xF0F0F0F0F0F0F0LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v22 = v7;
  v21 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)v7;
  v11 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
                                                                              v9,
                                                                              &v21);
  v13 = v11;
  v19 = v11;
  v14 = (_QWORD *)((char *)v11 + 272 * v5);
  v24 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)(v14 + 34);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>::construct<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord,Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>(
      v12,
      v14,
      v23);
    v21 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)v14;
    v15 = a1[1];
    v16 = v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *>(v17, a2, v13);
      v21 = v13;
      v16 = (Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *)(v14 + 34);
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *>(v17, v15, v16);
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Change_array(a1, v13, v8, v7, v19);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(v21, v24);
    std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)(272 * v22));
    throw;
  }
  return result;
}
