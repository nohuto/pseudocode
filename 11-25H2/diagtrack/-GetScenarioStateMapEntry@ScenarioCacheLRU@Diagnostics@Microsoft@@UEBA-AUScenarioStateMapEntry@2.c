/*
 * XREFs of ?GetScenarioStateMapEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA?AUScenarioStateMapEntry@23@AEBU_GUID@@@Z @ 0x180064C80
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x180064D28 (--$find@X@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microso.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioStateMapEntry(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 120));
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::find<void>(
    a1 + 152,
    &v8,
    a3);
  if ( v8 == *(_QWORD *)(a1 + 160) )
  {
    v8 = 6LL;
    v6 = 6LL;
  }
  else
  {
    v6 = *(_QWORD *)(v8 + 32);
  }
  *a2 = v6;
  _Mtx_unlock((_Mtx_t)(a1 + 120));
  return a2;
}
