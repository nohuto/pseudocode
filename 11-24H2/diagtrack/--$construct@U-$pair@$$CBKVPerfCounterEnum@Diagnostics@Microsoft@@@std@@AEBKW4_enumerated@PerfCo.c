/*
 * XREFs of ??$construct@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@AEBKW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@1@AEBK$$QEAW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@Z @ 0x180310578
 * Callers:
 *     ??$_Emplace@AEBKW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@KVPerfCounterEnum@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBK$$QEAW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@Z @ 0x180310368 (--$_Emplace@AEBKW4_enumerated@PerfCounterEnum@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@KV.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::PerfCounterEnum>,void *>>>::construct<std::pair<unsigned long const,Microsoft::Diagnostics::PerfCounterEnum>,unsigned long const &,enum Microsoft::Diagnostics::PerfCounterEnum::_enumerated>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        char *a4)
{
  char result; // al

  *(_DWORD *)a2 = *a3;
  result = *a4;
  *(_BYTE *)(a2 + 4) = *a4;
  return result;
}
