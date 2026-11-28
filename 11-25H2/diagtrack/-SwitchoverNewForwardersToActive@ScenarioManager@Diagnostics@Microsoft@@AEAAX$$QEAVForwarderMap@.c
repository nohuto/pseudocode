/*
 * XREFs of ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x180272AC8
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801154A8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z @ 0x180271670 (-NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z.c)
 * Callees:
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18002654C (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x180026610 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180099D28 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z @ 0x18009A37C (-MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z.c)
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBVForwarderMap@23@@Z @ 0x18009A540 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@@Z @ 0x18009A6F0 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_18009A6F0.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager@23@XZ @ 0x18010D290 (-GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager.c)
 *     ?GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA?AVForwarderMap@23@XZ @ 0x1801214B8 (-GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA-AVForwarderMap@23@XZ.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x180176080 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ @ 0x1801D4444 (-GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ.c)
 *     ?GetEtwForwarders@ExporterManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x1802BF118 (-GetEtwForwarders@ExporterManager@Diagnostics@Microsoft@@QEAA-AVForwarderMap@23@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::SwitchoverNewForwardersToActive(
        __int64 a1,
        Microsoft::Diagnostics::ForwarderMap *a2,
        char a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::ExporterManager *ExporterManager; // rax
  const struct Microsoft::Diagnostics::ForwarderMap *EtwForwarders; // rax
  struct Microsoft::Diagnostics::AggregatedEventManager *AggregatedEventManager; // rax
  Microsoft::Diagnostics::ForwarderMap *v12; // rax
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  __int64 v14; // r9
  RTL_SRWLOCK *v15; // r14
  __int64 v16; // rsi
  __int64 *EtwForwarderPointers; // rbx
  GUID ***v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  char *v21[2]; // [rsp+20h] [rbp-50h] BYREF
  char *v22; // [rsp+30h] [rbp-40h] BYREF
  __int128 v23; // [rsp+38h] [rbp-38h]
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  std::_Ref_count_base *v25; // [rsp+50h] [rbp-20h]
  char *v26[3]; // [rsp+58h] [rbp-18h] BYREF

  Microsoft::Diagnostics::ForwarderMap::MergeMaps(a2, (const struct Microsoft::Diagnostics::ForwarderMap *)(a1 + 192));
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804730E0, 0LL, 0LL) )
  {
    ExporterManager = Microsoft::Diagnostics::LifetimeManager::GetExporterManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v6,
                        v7,
                        v8);
    EtwForwarders = (const struct Microsoft::Diagnostics::ForwarderMap *)Microsoft::Diagnostics::ExporterManager::GetEtwForwarders(
                                                                           ExporterManager,
                                                                           v21);
    Microsoft::Diagnostics::ForwarderMap::MergeMaps(a2, EtwForwarders);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      v21,
      (__int64)v21);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804730F0, 0LL, 0LL) )
  {
    AggregatedEventManager = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v6,
                               v7,
                               v8);
    v12 = Microsoft::Diagnostics::AggregatedEventManager::GetEtwForwarders(
            (__int64)AggregatedEventManager,
            (Microsoft::Diagnostics::ForwarderMap *)&v22);
    Microsoft::Diagnostics::ForwarderMap::MergeMaps(a2, v12);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      &v22,
      (__int64)&v22);
  }
  TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v6,
                      v7,
                      v8);
  v15 = (RTL_SRWLOCK *)*Microsoft::Diagnostics::TriggerListener::GetConsumer((__int64)TriggerListener, &v24, 1LL, v14);
  if ( v25 )
    std::_Ref_count_base::_Decref(v25);
  v16 = a1 + 176;
  EtwForwarderPointers = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(v26, (_QWORD **)v16);
  v18 = (GUID ***)Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(&v22, (_QWORD **)a2);
  Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState(v15, v18, EtwForwarderPointers, a3);
  if ( v22 )
  {
    std::_Deallocate<16,0>(
      v22,
      (const struct std::nothrow_t *)((*((_QWORD *)&v23 + 1) - (_QWORD)v22) & 0xFFFFFFFFFFFFFFF8uLL));
    v22 = 0LL;
    v23 = 0LL;
  }
  if ( v26[0] )
    std::_Deallocate<16,0>(v26[0], (const struct std::nothrow_t *)((v26[2] - v26[0]) & 0xFFFFFFFFFFFFFFF8uLL));
  if ( (Microsoft::Diagnostics::ForwarderMap *)v16 != a2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)v16);
    v19 = *(_QWORD **)v16;
    *(_QWORD *)v16 = *(_QWORD *)a2;
    *(_QWORD *)a2 = v19;
    v20 = *(_QWORD *)(v16 + 8);
    *(_QWORD *)(v16 + 8) = *((_QWORD *)a2 + 1);
    *((_QWORD *)a2 + 1) = v20;
  }
}
