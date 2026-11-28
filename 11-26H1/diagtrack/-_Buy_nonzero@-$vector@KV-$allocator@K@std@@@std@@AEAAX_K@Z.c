/*
 * XREFs of ?_Buy_nonzero@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K@Z @ 0x1800ABE60
 * Callers:
 *     ??$_Construct_n@AEBQEAKAEBQEAK@?$vector@KV?$allocator@K@std@@@std@@AEAAX_KAEBQEAK1@Z @ 0x1800ABDF4 (--$_Construct_n@AEBQEAKAEBQEAK@-$vector@KV-$allocator@K@std@@@std@@AEAAX_KAEBQEAK1@Z.c)
 *     ?AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x1802E5328 (-AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ??$?0V?$allocator@K@std@@$0A@@?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x18032C114 (--$-0V-$allocator@K@std@@$0A@@-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBKAEBV-$allocator@K@1.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18034B944 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned long>::_Buy_nonzero(__int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 result; // rax

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength(a1);
  v3 = 4 * a2;
  v4 = std::_Allocate<16,std::_Default_allocate_traits>(4 * a2);
  *a1 = v4;
  a1[1] = v4;
  result = v3 + v4;
  a1[2] = result;
  return result;
}
