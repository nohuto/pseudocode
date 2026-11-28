/*
 * XREFs of ??$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18031CCB8
 * Callers:
 *     ??$emplace_back@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x18031E008 (--$emplace_back@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UTrans.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18031D6BC (--$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$all.c)
 *     ??0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x18031EE98 (--0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ??1_Reallocation_guard@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18031F774 (--1_Reallocation_guard@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@.c)
 *     ?_Change_array@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x18032A098 (-_Change_array@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$alloc.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rbp
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  char *v12; // rax
  char *v13; // rbp
  char *v14; // rdi
  __int64 v15; // rdx
  char *v16; // r8
  __int64 v17; // rcx
  _QWORD v19[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v20; // [rsp+38h] [rbp-40h]
  char *v21; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 272;
  v7 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[1] - *a1) >> 4);
  if ( v7 == 0xF0F0F0F0F0F0F0LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v8 = v7 + 1;
  v9 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0xF0F0F0F0F0F0F0LL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0xF0F0F0F0F0F0F0LL )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v11 = 0xF0F0F0F0F0F0F0LL;
  }
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(272 * v11);
  v19[0] = a1;
  v13 = &v12[272 * v6];
  v19[2] = v11;
  v14 = v12;
  v21 = v13 + 272;
  Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::TranscriptRecord(v13, a3);
  v15 = a1[1];
  v16 = v14;
  v17 = *a1;
  v20 = v13;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *>(v17, a2, v14);
    v15 = a1[1];
    v16 = v13 + 272;
    v17 = a2;
    v20 = v14;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *>(v17, v15, v16);
  v19[1] = 0LL;
  std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Change_array(a1, v14, v8, v11);
  std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Reallocation_guard::~_Reallocation_guard(v19);
  return v13;
}
