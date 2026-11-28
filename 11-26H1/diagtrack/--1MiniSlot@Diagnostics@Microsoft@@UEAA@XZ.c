/*
 * XREFs of ??1MiniSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802E26BC
 * Callers:
 *     ??_EMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802E2830 (--_EMiniSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@YAXPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAV10@AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x180171438 (--$_Destroy_range@V-$allocator@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x18019E55C (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??1?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801EC9CC (--1-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UMin.c)
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::~MiniSlot(
        Microsoft::Diagnostics::MiniSlot *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ISettingReceiver *v5; // rdi
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9

  *(_QWORD *)this = &Microsoft::Diagnostics::MiniSlot::`vftable'{for `Microsoft::Diagnostics::TraceSlot'};
  v5 = (Microsoft::Diagnostics::MiniSlot *)((char *)this + 1360);
  *((_QWORD *)this + 170) = &Microsoft::Diagnostics::MiniSlot::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(SettingsManager, v5);
  v10 = (Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo *)*((_QWORD *)this + 208);
  if ( v10 )
  {
    std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
      v10,
      *((Microsoft::Diagnostics::AggregatedEventManager::MetricGroupInfo **)this + 209));
    std::_Deallocate<16>(
      *((void **)this + 208),
      (struct std::nothrow_t *)(72 * ((*((_QWORD *)this + 210) - *((_QWORD *)this + 208)) / 72LL)));
    *((_QWORD *)this + 208) = 0LL;
    *((_QWORD *)this + 209) = 0LL;
    *((_QWORD *)this + 210) = 0LL;
  }
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::MiniSlot *)((char *)this + 1440),
    v7,
    v8,
    v9);
  std::_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>,0>>::~_Hash<std::_Umap_traits<std::wstring,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>,0>>((__int64 *)this + 171);
  *(_QWORD *)v5 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  Microsoft::Diagnostics::TraceSlot::~TraceSlot(this, v11, v12, v13);
}
