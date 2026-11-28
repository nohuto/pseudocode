/*
 * XREFs of ??$construct@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@1@QEAUCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x18017C910
 * Callers:
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18008F770 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>>>::construct<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax

  *a2 = 0LL;
  a2[1] = 0LL;
  *a2 = *a3;
  a2[1] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  result = a3[2];
  a2[2] = result;
  return result;
}
