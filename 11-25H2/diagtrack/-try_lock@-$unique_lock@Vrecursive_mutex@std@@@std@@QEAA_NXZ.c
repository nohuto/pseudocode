/*
 * XREFs of ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x18011CF9C
 * Callers:
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x180172908 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     ?TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180191884 (-TryGetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBU_GUID@@KAEAV-$shared_ptr@$$C.c)
 *     ?TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180272DA4 (-TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV-$basic_string_view@_W.c)
 * Callees:
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x18011CFC4 (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 *     ?try_lock@recursive_mutex@std@@QEAA_NXZ @ 0x180274020 (-try_lock@recursive_mutex@std@@QEAA_NXZ.c)
 */

bool __fastcall std::unique_lock<std::recursive_mutex>::try_lock(__int64 a1)
{
  bool result; // al

  std::unique_lock<std::recursive_mutex>::_Validate();
  result = std::recursive_mutex::try_lock(*(std::recursive_mutex **)a1);
  *(_BYTE *)(a1 + 8) = result;
  return result;
}
