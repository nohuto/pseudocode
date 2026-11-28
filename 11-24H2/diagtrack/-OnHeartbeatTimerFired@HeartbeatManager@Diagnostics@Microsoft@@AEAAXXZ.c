/*
 * XREFs of ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001E19C
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180114DEC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801F5328 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::HeartbeatManager::HeartbeatManager_::_2_::_lambda_1__void_::_Do_call @ 0x1802200B0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--HeartbeatManager--HeartbeatManage_ea_1802200B0.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::StartMdmListener_::_2_::_lambda_1_::operator() @ 0x1802E5AB4 (_Microsoft--Diagnostics--DevHealthMonTenant--StartMdmListener_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ?GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ @ 0x180019934 (-GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ.c)
 *     ?GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager@23@XZ @ 0x18001CC68 (-GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager.c)
 *     ?FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D8CC (-FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18001E4A8 (-NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x18001E5B0 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18001FDC0 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003B7CC (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800450F8 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x18006B324 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B1E1C (-LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800C7710 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3F8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1800D2028 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FABAC (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012E284 (-OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregationManager@23@XZ @ 0x1801503DC (-GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregat.c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180151928 (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180152B60 (-WriteToEventlog@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HeartbeatManager::OnHeartbeatTimerFired(
        Microsoft::Diagnostics::HeartbeatManager *this)
{
  Microsoft::Diagnostics::HeartbeatManager *v2; // rcx
  Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  Microsoft::Diagnostics::ConnectivityHeartBeat *v4; // rbx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  bool v6; // di
  struct Microsoft::Diagnostics::SystemStateManager *v7; // rax
  char v8; // dl
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::SevilleEventlogManager *SevilleEventlogManager; // rax
  Microsoft::Diagnostics::SyntheticAggregationManager *SyntheticAggregationManager; // rax
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  Microsoft::Diagnostics::EventMonitorManager *EventMonitorManager; // rax
  Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  struct _Mtx_internal_imp_t *v21; // [rsp+20h] [rbp-58h]
  _QWORD v22[8]; // [rsp+30h] [rbp-48h] BYREF

  v21 = (Microsoft::Diagnostics::HeartbeatManager *)((char *)this + 440);
  std::_Mutex_base::lock((Microsoft::Diagnostics::HeartbeatManager *)((char *)this + 440));
  *((_BYTE *)this + 472) = 1;
  if ( Microsoft::Diagnostics::HeartBeat::NeedsToFire(this) )
    Microsoft::Diagnostics::HeartBeat::Fire(this);
  if ( (unsigned __int16)(qword_180475172 - 3) > 1u )
  {
    TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v22[0] = off_180393FB0;
    v22[7] = v22;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(TenantManager, v22);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750D0, 0LL, 0LL) )
  {
    AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::AgentManager::LogIdleAgentSynthetics(AgentManager);
  }
  Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval(v2);
  v4 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)this + 54);
  if ( v4 )
  {
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v6 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager);
    v7 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( *((_BYTE *)v7 + 233) )
      v8 = 1;
    else
      v8 = *((_BYTE *)v7 + 228);
    Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v4, v8, v6);
  }
  EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  LOBYTE(v10) = 2;
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
    EventStore,
    v10);
  LOBYTE(v11) = 1;
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
    EventStore,
    v11);
  LOBYTE(v12) = 0;
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
    EventStore,
    v12);
  if ( (unsigned __int16)(qword_180475172 - 2) > 2u )
  {
    EventMonitorManager = Microsoft::Diagnostics::LifetimeManager::GetEventMonitorManager(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v13,
                            v14,
                            v15);
    Microsoft::Diagnostics::EventMonitorManager::LogSentinels(EventMonitorManager);
    TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::TraceManager::OnHeartbeatFired(TraceManager);
  }
  SevilleEventlogManager = Microsoft::Diagnostics::LifetimeManager::GetSevilleEventlogManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v13,
                             v14,
                             v15);
  Microsoft::Diagnostics::SevilleEventlogManager::WriteToEventlog(SevilleEventlogManager);
  SyntheticAggregationManager = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  Microsoft::Diagnostics::SyntheticAggregationManager::FireSyntheticEvents(SyntheticAggregationManager);
  _Mtx_unlock(v21);
}
