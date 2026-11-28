/*
 * XREFs of ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018FBC8
 * Callers:
 *     ??1DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018FB98 (--1DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ExporterManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180241EEC (--1ExporterManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180241F44 (--1InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802566F8 (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026BDAC (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18027442C (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B7164 (--1ScenariosSqliteTable@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802D36F8 (--1ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180305BA0 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::dtor$4 @ 0x1803789A5 (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$13 @ 0x180378D7F (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$13 @ 0x180379359 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$14 @ 0x180379372 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::ExporterManager::ExporterManager_::_1_::dtor$2 @ 0x18037AD42 (_Microsoft--Diagnostics--ExporterManager--ExporterManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Agent::Agent_::_1_::dtor$12 @ 0x180380A4B (_Microsoft--Diagnostics--Agent--Agent_--_1_--dtor$12.c)
 * Callees:
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013C130 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Destroy@?$DestroyThreadPoolWork@$0A@@details@wil@@SAXPEAU_TP_WORK@@@Z @ 0x18013C214 (-Destroy@-$DestroyThreadPoolWork@$0A@@details@wil@@SAXPEAU_TP_WORK@@@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@std@@@?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18013CF04 (--$_Freenode@V-$allocator@U-$_List_node@V-$function@$$A6AXXZ@std@@PEAX@std@@@std@@@-$_List_node@.c)
 */

void __fastcall Microsoft::Diagnostics::TpSerialWork::~TpSerialWork(Microsoft::Diagnostics::TpSerialWork *this)
{
  _TP_WORK *v2; // rcx
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx

  Microsoft::Diagnostics::TpSerialWork::Close((unsigned __int64 *)this);
  v2 = (_TP_WORK *)*((_QWORD *)this + 13);
  if ( v2 )
    wil::details::DestroyThreadPoolWork<0>::Destroy(v2);
  v3 = *((_QWORD *)this + 10);
  **(_QWORD **)(v3 + 8) = 0LL;
  v4 = *(_QWORD **)v3;
  if ( *(_QWORD *)v3 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::_List_node<std::function<void (void)>,void *>::_Freenode<std::allocator<std::_List_node<std::function<void (void)>,void *>>>(
        v3,
        (__int64)v4);
      v4 = v5;
    }
    while ( v5 );
  }
  std::_Deallocate<16>(*((_QWORD *)this + 10), 80LL);
}
