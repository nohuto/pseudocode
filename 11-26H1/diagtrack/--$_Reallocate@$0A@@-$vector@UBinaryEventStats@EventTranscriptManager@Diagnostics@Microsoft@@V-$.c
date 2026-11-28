/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x18031D468
 * Callers:
 *     ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18032264C (-FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basi.c)
 * Callees:
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x180023418 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18031D5C4 (--$_Uninitialized_move@PEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$all.c)
 *     ??1_Simple_reallocation_guard@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18031F7B0 (--1_Simple_reallocation_guard@-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Micr.c)
 *     ?_Change_array@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x180329FFC (-_Change_array@-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$alloc.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Reallocate<0>(
        __int64 *a1,
        unsigned __int64 *a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 size_of; // rax
  void *v6; // rax
  __int64 v7; // rdx
  void *v8; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 4);
  size_of = std::_Get_size_of_n<80>(*a2);
  v6 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v7 = a1[1];
  v8 = v6;
  v12[2] = *a2;
  v9 = *a1;
  v12[0] = a1;
  std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats *>(v9, v7, v6);
  v10 = *a2;
  v12[1] = 0LL;
  std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Change_array(a1, v8, v4, v10);
  return std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Simple_reallocation_guard::~_Simple_reallocation_guard(v12);
}
