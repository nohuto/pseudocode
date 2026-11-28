/*
 * XREFs of ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008FD78
 * Callers:
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18008F770 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 *     ?Clean@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800F4C10 (-Clean@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x180064D28 (--$find@X@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microso.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x1801122BC (--$_Freenode@V-$allocator@U-$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@.c)
 *     ?IsCacheOversize@ScenarioCacheLRU@Diagnostics@Microsoft@@AEBA_N_K@Z @ 0x18011387C (-IsCacheOversize@ScenarioCacheLRU@Diagnostics@Microsoft@@AEBA_N_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::RemoveExpiredEntries(
        Microsoft::Diagnostics::ScenarioCacheLRU *this)
{
  ULONGLONG v2; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int64 *v5; // rdx
  __int64 v6; // rcx
  ULONGLONG v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  QueryUnbiasedInterruptTime(&v7);
  v2 = v7 / 0x2710;
  while ( Microsoft::Diagnostics::ScenarioCacheLRU::IsCacheOversize(this, v2) )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 8LL) + 16LL);
    v4 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 72LL))(v3);
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::find<void>(
      (_QWORD *)this + 7,
      &v7,
      v4);
    if ( v7 != *((_QWORD *)this + 8) )
      *(_QWORD *)(v7 + 48) = *((_QWORD *)this + 5);
    v5 = *(__int64 **)(*((_QWORD *)this + 5) + 8LL);
    v6 = *v5;
    --*((_QWORD *)this + 6);
    *(_QWORD *)v5[1] = v6;
    *(_QWORD *)(v6 + 8) = v5[1];
    std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>>>();
  }
}
