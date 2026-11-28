/*
 * XREFs of ?ClearRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800E0954
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18002FF4C (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?OnBeginScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DEDF0 (-OnBeginScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnBeginScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DEE7C (-OnBeginScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearVolatileNamespacesFromSql@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800DEF04 (-ClearVolatileNamespacesFromSql@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x1800E08F8 (-clear@-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULessGuid@@.c)
 *     ?clear@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x1800E0ACC (-clear@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800EF914 (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@std@@.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetDTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVDTraceManager@23@XZ @ 0x1801D5544 (-GetDTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVDTraceManager@23@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::ClearRules(RTL_SRWLOCK *this, char a2, char a3)
{
  RTL_SRWLOCK *v6; // rdi
  PVOID Ptr; // rdx
  PVOID v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  Microsoft::Diagnostics::DTraceManager *DTraceManager; // rax
  _Mtx_t v14; // [rsp+20h] [rbp-18h] BYREF
  char v15; // [rsp+28h] [rbp-10h]

  v6 = this + 68;
  AcquireSRWLockExclusive(this + 68);
  if ( (unsigned int)dword_1804793B8 > 4
    && (qword_1804793C8 & 0x208) != 0
    && (qword_1804793D0 & 0x208) == qword_1804793D0 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      &dword_1804793B8,
      &unk_180414164);
  }
  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::clear(&this[34].Ptr);
  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::clear(&this[42].Ptr);
  Ptr = this[51].Ptr;
  v8 = this[50].Ptr;
  if ( v8 != Ptr )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>>(v8, Ptr);
    this[51].Ptr = this[50].Ptr;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v14, (__int64)&this[55]);
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear(&this[65].Ptr);
  if ( v15 )
    _Mtx_unlock(v14);
  (*(void (__fastcall **)(PVOID))(*(_QWORD *)this[79].Ptr + 48LL))(this[79].Ptr);
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::clear(&this[84]);
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::clear(&this[92]);
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  Microsoft::Diagnostics::ScenarioManager::ClearVolatileNamespacesFromSql(
    (Microsoft::Diagnostics::ScenarioManager *)this,
    a2,
    a3);
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v9,
                   v10,
                   v11);
  Microsoft::Diagnostics::TraceManager::OnBeginScenarioParsing(TraceManager);
  DTraceManager = Microsoft::Diagnostics::LifetimeManager::GetDTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::DTraceManager::OnBeginScenarioParsing(DTraceManager);
}
