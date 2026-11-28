/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@KV?$allocator@K@std@@@std@@@std@@QEAA@XZ @ 0x18015B234
 * Callers:
 *     ??0?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801F5494 (--0-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x1802E5328 (-AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ??$?0V?$allocator@K@std@@$0A@@?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x18032C114 (--$-0V-$allocator@K@std@@$0A@@-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBKAEBV-$allocator@K@1.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18034B944 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18005B6A0 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<unsigned long>>::~_Tidy_guard<std::vector<unsigned long>>(__int64 **a1)
{
  __int64 *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>(v1);
  return result;
}
