/*
 * XREFs of ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0AD8
 * Callers:
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800B04E0 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 *     ?Clean@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x180150230 (-Clean@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x1800B1478 (--$_Freenode@V-$allocator@U-$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@.c)
 *     ?find@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1802BAFC8 (-find@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::RemoveExpiredEntries(
        Microsoft::Diagnostics::ScenarioCacheLRU *this)
{
  ULONGLONG v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 *v5; // rdx
  __int64 v6; // rcx
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v2 = UnbiasedTime / 0x2710;
  while ( *((_QWORD *)this + 12) > (unsigned __int64)*((unsigned int *)this + 79) )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 11) + 8LL);
    if ( v2 - *(_QWORD *)(v3 + 32) <= *((unsigned int *)this + 78) )
      break;
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 16) + 72LL))(*(_QWORD *)(v3 + 16));
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::find(
      (char *)this + 104,
      &UnbiasedTime,
      v4);
    if ( UnbiasedTime != *((_QWORD *)this + 14) )
      *(_QWORD *)(UnbiasedTime + 48) = *((_QWORD *)this + 11);
    v5 = *(__int64 **)(*((_QWORD *)this + 11) + 8LL);
    v6 = *v5;
    --*((_QWORD *)this + 12);
    *(_QWORD *)v5[1] = v6;
    *(_QWORD *)(v6 + 8) = v5[1];
    std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>>>();
  }
}
