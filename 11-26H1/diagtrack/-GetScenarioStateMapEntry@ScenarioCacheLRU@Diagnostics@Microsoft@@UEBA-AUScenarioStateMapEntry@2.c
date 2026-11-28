/*
 * XREFs of ?GetScenarioStateMapEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA?AUScenarioStateMapEntry@23@AEBU_GUID@@@Z @ 0x18003FBB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?find@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1802B17E0 (-find@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioStateMapEntry(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v6; // rcx
  bool v7; // zf
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  _Mtx_t v10; // [rsp+28h] [rbp-30h] BYREF
  char v11; // [rsp+30h] [rbp-28h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v10, a1 + 168);
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::find(
    a1 + 248,
    &v9,
    a3);
  if ( v9 == *(_QWORD *)(a1 + 256) )
  {
    v9 = 6LL;
    v6 = 6LL;
  }
  else
  {
    v6 = *(_QWORD *)(v9 + 32);
  }
  v7 = v11 == 0;
  *a2 = v6;
  if ( !v7 )
    _Mtx_unlock(v10);
  return a2;
}
