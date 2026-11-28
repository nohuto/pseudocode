/*
 * XREFs of ??1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802D06B8
 * Callers:
 *     ??_GTriggerAggregator@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801ED498 (--_GTriggerAggregator@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802D5050 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$21 @ 0x180376A82 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$21.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x180071B4C (--$_Freenode@V-$allocator@U-$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@s.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18014461C (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x1801994F8 (--$_Erase_head@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_types@_.c)
 *     ??1?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x1802D0430 (--1-$_Hash@V-$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V-$_Uhash_compare@_.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KUAggregationTableEntry@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x1802D04E4 (--1-$_Tree@V-$_Tmap_traits@_KUAggregationTableEntry@Diagnostics@Microsoft@@U-$less@_K@std@@V-$al.c)
 *     ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802D0640 (--1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::~TriggerAggregator(
        Microsoft::Diagnostics::TriggerAggregator *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  std::_Ref_count_base *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  _TP_TIMER *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  _QWORD *v21; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)this )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x29,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      a4);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 227);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 1776));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 1600),
    v6,
    v7,
    v8);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 1424),
    v9,
    v10,
    v11);
  Microsoft::Diagnostics::DifferentialPrivacyManager::~DifferentialPrivacyManager((char **)this + 90);
  v12 = (_TP_TIMER *)*((_QWORD *)this + 89);
  if ( v12 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v12);
  std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_head<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
    (char **)this + 67,
    (__int64)this + 536);
  std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_head<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
    (char **)this + 65,
    (__int64)this + 520);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 344),
    v13,
    v14,
    v15);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 312));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 136),
    v16,
    v17,
    v18);
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregationTableEntry,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregationTableEntry,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>>,0>>((char **)this + 15);
  std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::~_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>((__int64 *)this + 7);
  v19 = *((_QWORD *)this + 5);
  **(_QWORD **)(v19 + 8) = 0LL;
  v20 = *(_QWORD **)v19;
  if ( *(_QWORD *)v19 )
  {
    do
    {
      v21 = (_QWORD *)*v20;
      std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>::_Freenode<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>(
        v19,
        (__int64)v20);
      v20 = v21;
    }
    while ( v21 );
  }
  std::_Deallocate<16,0>(*((char **)this + 5), (const struct std::nothrow_t *)0x30);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 8));
}
