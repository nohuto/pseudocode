/*
 * XREFs of ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EE414
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801F6CCC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC4CC (--_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GDTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC4F8 (--_GDTraceManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC524 (--_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC550 (--_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GExporterManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC57C (--_GExporterManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC5A8 (--_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC694 (--_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC6C0 (--_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC6EC (--_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC718 (--_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GRegionMetadata@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC78C (--_GRegionMetadata@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC7B8 (--_GScenarioCounterStorage@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC7E4 (--_GScenarioObjectCache@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GSyntheticAggregationManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC884 (--_GSyntheticAggregationManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTelemetryAssert@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC8B0 (--_GTelemetryAssert@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC8DC (--_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTriggerAggregator@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC908 (--_GTriggerAggregator@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC934 (--_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // rcx
  void (__fastcall ***v8)(_QWORD, __int64); // rcx
  __int64 v9; // rcx
  Microsoft::Diagnostics::TenantManager *v10; // rcx
  void (__fastcall ***v11)(_QWORD, __int64); // rcx
  void (__fastcall ***v12)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::TriggerAggregator *v13; // rcx
  void (__fastcall ***v14)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::DTraceManager *v15; // rcx
  Microsoft::Diagnostics::MetadataEngine *v16; // rcx
  void (__fastcall ***v17)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::TriggerListener *v18; // rcx
  char **v19; // rcx
  void (__fastcall ***v20)(_QWORD, __int64); // rcx
  char **v21; // rcx
  void (__fastcall ***v22)(_QWORD, __int64); // rcx
  void (__fastcall ***v23)(_QWORD, __int64); // rcx
  void (__fastcall ***v24)(_QWORD, __int64); // rcx
  void (__fastcall ***v25)(_QWORD, __int64); // rcx
  char ***v26; // rcx
  Microsoft::Diagnostics::EscalationEngine *v27; // rcx
  char **v28; // rcx
  Microsoft::Diagnostics::AsimovEventSerializer *v29; // rcx
  void (__fastcall ***v30)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::ExporterManager *v31; // rcx
  void (__fastcall ***v32)(_QWORD, __int64); // rcx
  void (__fastcall ***v33)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::LatencyData *v34; // rcx
  char **v35; // rcx
  void (__fastcall ***v36)(_QWORD, __int64); // rcx
  void (__fastcall ***v37)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::RegionMetadata *v38; // rcx
  Microsoft::Diagnostics::EventMonitorManager *v39; // rcx
  void (__fastcall ***v40)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::ConnectivityHeartBeat **v41; // rcx
  void (__fastcall ***v42)(_QWORD, __int64); // rcx
  Microsoft::Diagnostics::SyntheticAggregationManager *v43; // rcx
  void (__fastcall ***v44)(_QWORD, __int64); // rcx
  void (__fastcall ***v45)(_QWORD, __int64); // rcx

  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 165);
  if ( v5 )
    (**v5)(v5, 1LL);
  *((_QWORD *)this + 165) = 0LL;
  v6 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 164);
  if ( v6 )
    (**v6)(v6, 1LL);
  *((_QWORD *)this + 164) = 0LL;
  v7 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 162);
  if ( v7 )
    (**v7)(v7, 1LL);
  *((_QWORD *)this + 162) = 0LL;
  v8 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 172);
  if ( v8 )
    (**v8)(v8, 1LL);
  *((_QWORD *)this + 172) = 0LL;
  v9 = *((_QWORD *)this + 158);
  if ( v9 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 16LL))(v9, 1LL);
  *((_QWORD *)this + 158) = 0LL;
  v10 = (Microsoft::Diagnostics::TenantManager *)*((_QWORD *)this + 160);
  if ( v10 )
    Microsoft::Diagnostics::TenantManager::`scalar deleting destructor'(v10);
  *((_QWORD *)this + 160) = 0LL;
  v11 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 166);
  if ( v11 )
    (**v11)(v11, 1LL);
  *((_QWORD *)this + 166) = 0LL;
  v12 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 174);
  if ( v12 )
    (**v12)(v12, 1LL);
  *((_QWORD *)this + 174) = 0LL;
  v13 = (Microsoft::Diagnostics::TriggerAggregator *)*((_QWORD *)this + 177);
  if ( v13 )
    Microsoft::Diagnostics::TriggerAggregator::`scalar deleting destructor'(v13);
  *((_QWORD *)this + 177) = 0LL;
  v14 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 178);
  if ( v14 )
    (**v14)(v14, 1LL);
  *((_QWORD *)this + 178) = 0LL;
  v15 = (Microsoft::Diagnostics::DTraceManager *)*((_QWORD *)this + 173);
  if ( v15 )
    Microsoft::Diagnostics::DTraceManager::`scalar deleting destructor'(v15);
  *((_QWORD *)this + 173) = 0LL;
  v16 = (Microsoft::Diagnostics::MetadataEngine *)*((_QWORD *)this + 147);
  if ( v16 )
    Microsoft::Diagnostics::MetadataEngine::`scalar deleting destructor'(v16);
  *((_QWORD *)this + 147) = 0LL;
  v17 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 145);
  if ( v17 )
    (**v17)(v17, 1LL);
  *((_QWORD *)this + 145) = 0LL;
  v18 = (Microsoft::Diagnostics::TriggerListener *)*((_QWORD *)this + 138);
  if ( v18 )
    Microsoft::Diagnostics::TriggerListener::`scalar deleting destructor'(v18, a2, a3, a4);
  *((_QWORD *)this + 138) = 0LL;
  v19 = (char **)*((_QWORD *)this + 134);
  if ( v19 )
    Microsoft::Diagnostics::MatchEngine::`scalar deleting destructor'(v19);
  *((_QWORD *)this + 134) = 0LL;
  v20 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 140);
  if ( v20 )
    (**v20)(v20, 1LL);
  *((_QWORD *)this + 140) = 0LL;
  v21 = (char **)*((_QWORD *)this + 163);
  if ( v21 )
    Microsoft::Diagnostics::TelemetryAssert::`scalar deleting destructor'(v21);
  *((_QWORD *)this + 163) = 0LL;
  v22 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 136);
  if ( v22 )
    (**v22)(v22, 1LL);
  *((_QWORD *)this + 136) = 0LL;
  v23 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 153);
  if ( v23 )
    (**v23)(v23, 1LL);
  *((_QWORD *)this + 153) = 0LL;
  v24 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 154);
  if ( v24 )
    (**v24)(v24, 1LL);
  *((_QWORD *)this + 154) = 0LL;
  v25 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 170);
  if ( v25 )
    (**v25)(v25, 1LL);
  *((_QWORD *)this + 170) = 0LL;
  v26 = (char ***)*((_QWORD *)this + 171);
  if ( v26 )
    Microsoft::Diagnostics::ScenarioObjectCache::`scalar deleting destructor'(v26);
  *((_QWORD *)this + 171) = 0LL;
  v27 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 144);
  if ( v27 )
    Microsoft::Diagnostics::EscalationEngine::`scalar deleting destructor'(v27);
  *((_QWORD *)this + 144) = 0LL;
  v28 = (char **)*((_QWORD *)this + 167);
  if ( v28 )
    Microsoft::Diagnostics::KillSwitchManager::`scalar deleting destructor'(v28);
  *((_QWORD *)this + 167) = 0LL;
  v29 = (Microsoft::Diagnostics::AsimovEventSerializer *)*((_QWORD *)this + 150);
  if ( v29 )
    Microsoft::Diagnostics::AsimovEventSerializer::`scalar deleting destructor'(v29);
  *((_QWORD *)this + 150) = 0LL;
  v30 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 149);
  if ( v30 )
    (**v30)(v30, 1LL);
  *((_QWORD *)this + 149) = 0LL;
  v31 = (Microsoft::Diagnostics::ExporterManager *)*((_QWORD *)this + 176);
  if ( v31 )
    Microsoft::Diagnostics::ExporterManager::`scalar deleting destructor'(v31);
  *((_QWORD *)this + 176) = 0LL;
  v32 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 157);
  if ( v32 )
    (**v32)(v32, 1LL);
  *((_QWORD *)this + 157) = 0LL;
  v33 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 156);
  if ( v33 )
    (**v33)(v33, 1LL);
  *((_QWORD *)this + 156) = 0LL;
  v34 = (Microsoft::Diagnostics::LatencyData *)*((_QWORD *)this + 152);
  if ( v34 )
    Microsoft::Diagnostics::LatencyData::`scalar deleting destructor'(v34);
  *((_QWORD *)this + 152) = 0LL;
  v35 = (char **)*((_QWORD *)this + 146);
  if ( v35 )
    Microsoft::Diagnostics::ScenarioCounterStorage::`scalar deleting destructor'(v35);
  *((_QWORD *)this + 146) = 0LL;
  v36 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 142);
  if ( v36 )
    (**v36)(v36, 1LL);
  *((_QWORD *)this + 142) = 0LL;
  v37 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 148);
  if ( v37 )
    (**v37)(v37, 1LL);
  *((_QWORD *)this + 148) = 0LL;
  v38 = (Microsoft::Diagnostics::RegionMetadata *)*((_QWORD *)this + 179);
  if ( v38 )
    Microsoft::Diagnostics::RegionMetadata::`scalar deleting destructor'(v38);
  *((_QWORD *)this + 179) = 0LL;
  v39 = (Microsoft::Diagnostics::EventMonitorManager *)*((_QWORD *)this + 161);
  if ( v39 )
    Microsoft::Diagnostics::EventMonitorManager::`scalar deleting destructor'(v39);
  *((_QWORD *)this + 161) = 0LL;
  v40 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 143);
  if ( v40 )
    (**v40)(v40, 1LL);
  *((_QWORD *)this + 143) = 0LL;
  v41 = (Microsoft::Diagnostics::ConnectivityHeartBeat **)*((_QWORD *)this + 151);
  if ( v41 )
    Microsoft::Diagnostics::HeartbeatManager::`scalar deleting destructor'(v41);
  *((_QWORD *)this + 151) = 0LL;
  v42 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 155);
  if ( v42 )
    (**v42)(v42, 1LL);
  *((_QWORD *)this + 155) = 0LL;
  v43 = (Microsoft::Diagnostics::SyntheticAggregationManager *)*((_QWORD *)this + 175);
  if ( v43 )
    Microsoft::Diagnostics::SyntheticAggregationManager::`scalar deleting destructor'(v43);
  *((_QWORD *)this + 175) = 0LL;
  operator delete(*((void **)this + 168), (const struct std::nothrow_t *)0x28);
  *((_QWORD *)this + 168) = 0LL;
  v44 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 133);
  if ( v44 )
    (**v44)(v44, 1LL);
  *((_QWORD *)this + 133) = 0LL;
  v45 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 159);
  if ( v45 )
    (**v45)(v45, 1LL);
  *((_QWORD *)this + 159) = 0LL;
  operator delete(*((void **)this + 169), (const struct std::nothrow_t *)8);
  *((_QWORD *)this + 169) = 0LL;
}
