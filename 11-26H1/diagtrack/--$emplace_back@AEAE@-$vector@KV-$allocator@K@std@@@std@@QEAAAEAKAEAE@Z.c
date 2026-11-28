/*
 * XREFs of ??$emplace_back@AEAE@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEAE@Z @ 0x18031DE64
 * Callers:
 *     ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NAEBU_GUID@@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@52AEBVIAsimovEvent@23@@Z @ 0x18009A788 (--0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEAE@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEAE@Z @ 0x18017C3E8 (--$_Emplace_reallocate@AEAE@-$vector@KV-$allocator@K@std@@@std@@AEAAPEAKQEAKAEAE@Z.c)
 */

char *__fastcall std::vector<unsigned long>::emplace_back<unsigned char &>(__int64 *a1, unsigned __int8 *a2)
{
  _DWORD *v3; // rdx
  __int64 v4; // rdx

  v3 = (_DWORD *)a1[1];
  if ( v3 == (_DWORD *)a1[2] )
    return std::vector<unsigned long>::_Emplace_reallocate<unsigned char &>(a1, (__int64)v3, a2);
  *v3 = *a2;
  v4 = a1[1];
  a1[1] = v4 + 4;
  return (char *)v4;
}
