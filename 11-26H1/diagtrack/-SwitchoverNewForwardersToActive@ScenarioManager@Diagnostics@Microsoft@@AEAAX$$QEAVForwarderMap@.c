/*
 * XREFs of ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x1801106D8
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z @ 0x1802AF3A4 (-NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z.c)
 * Callees:
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18003D038 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18003D108 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager@23@XZ @ 0x180056524 (-GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z @ 0x1800AA774 (-MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z.c)
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBVForwarderMap@23@@Z @ 0x1800AA808 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@PEAX@1@@Z @ 0x1800AAD04 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1800AAD04.c)
 *     ?GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA?AVForwarderMap@23@XZ @ 0x180104814 (-GetEtwForwarders@AggregatedEventManager@Diagnostics@Microsoft@@QEBA-AVForwarderMap@23@XZ.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1801116A0 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@@Z @ 0x18019D1EC (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_18019D1EC.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ @ 0x1801D59F0 (-GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ.c)
 *     ?GetEtwForwarders@ExporterManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x1802EA704 (-GetEtwForwarders@ExporterManager@Diagnostics@Microsoft@@QEAA-AVForwarderMap@23@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::SwitchoverNewForwardersToActive(
        __int64 a1,
        Microsoft::Diagnostics::ForwarderMap *a2,
        char a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::ExporterManager *ExporterManager; // rax
  __int64 **EtwForwarders; // rax
  struct Microsoft::Diagnostics::AggregatedEventManager *AggregatedEventManager; // rax
  __int64 **v12; // rax
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  int v14; // r9d
  __int64 v15; // r14
  __int64 v16; // rdi
  _QWORD *EtwForwarderPointers; // rbx
  _QWORD *v18; // rax
  __int64 v19; // r9
  __int64 result; // rax
  _QWORD *v21; // rbx
  _QWORD *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // [rsp+20h] [rbp-40h] BYREF
  std::_Ref_count_base *v25; // [rsp+28h] [rbp-38h]
  __int64 v26; // [rsp+30h] [rbp-30h] BYREF
  __int128 v27; // [rsp+38h] [rbp-28h]
  _QWORD v28[3]; // [rsp+48h] [rbp-18h] BYREF

  Microsoft::Diagnostics::ForwarderMap::MergeMaps(a2, (__int64 **)(a1 + 240));
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488450, 0LL, 0LL) )
  {
    ExporterManager = Microsoft::Diagnostics::LifetimeManager::GetExporterManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    EtwForwarders = (__int64 **)Microsoft::Diagnostics::ExporterManager::GetEtwForwarders(ExporterManager, &v24);
    Microsoft::Diagnostics::ForwarderMap::MergeMaps(a2, EtwForwarders);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      &v24,
      &v24);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488460, 0LL, 0LL) )
  {
    AggregatedEventManager = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v6,
                               v7,
                               v8);
    v12 = (__int64 **)Microsoft::Diagnostics::AggregatedEventManager::GetEtwForwarders(
                        (__int64)AggregatedEventManager,
                        (Microsoft::Diagnostics::ForwarderMap *)&v24);
    Microsoft::Diagnostics::ForwarderMap::MergeMaps(a2, v12);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      &v24,
      &v24);
  }
  TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v6,
                      v7,
                      v8);
  v15 = *Microsoft::Diagnostics::TriggerListener::GetConsumer((__int64)TriggerListener, &v24, 1, v14);
  if ( v25 )
    std::_Ref_count_base::_Decref(v25);
  v16 = a1 + 224;
  EtwForwarderPointers = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(v28, (_QWORD **)v16);
  v18 = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(&v26, (_QWORD **)a2);
  LOBYTE(v19) = a3;
  result = Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState(v15, v18, EtwForwarderPointers, v19);
  if ( v26 )
  {
    result = std::_Deallocate<16>(v26, (*((_QWORD *)&v27 + 1) - v26) & 0xFFFFFFFFFFFFFFF8uLL);
    v26 = 0LL;
    v27 = 0LL;
  }
  if ( v28[0] )
    result = std::_Deallocate<16>(v28[0], (v28[2] - v28[0]) & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Microsoft::Diagnostics::ForwarderMap *)v16 != a2 )
  {
    v21 = *(_QWORD **)v16;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>,void *>>>(
      v16,
      v16,
      *(_QWORD *)(*(_QWORD *)v16 + 8LL));
    v21[1] = v21;
    *v21 = v21;
    v21[2] = v21;
    *(_QWORD *)(v16 + 8) = 0LL;
    v22 = *(_QWORD **)v16;
    *(_QWORD *)v16 = *(_QWORD *)a2;
    *(_QWORD *)a2 = v22;
    v23 = *(_QWORD *)(v16 + 8);
    result = *((_QWORD *)a2 + 1);
    *(_QWORD *)(v16 + 8) = result;
    *((_QWORD *)a2 + 1) = v23;
  }
  return result;
}
