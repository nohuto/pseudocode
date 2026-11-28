/*
 * XREFs of ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800CB368
 * Callers:
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9B98 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9D74 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800CC6D4 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180112118 (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018CAD8 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018CC74 (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018CD58 (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019A720 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027BB20 (--0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027BF08 (-CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CC25C (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800CC5CC (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(
        Microsoft::Diagnostics::SystemStateManager *this,
        __int128 *a2,
        __int64 a3)
{
  __int64 Timer; // rax
  _Mtx_t v7; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+28h] [rbp-20h]
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v7, (__int64)this + 8);
  v9 = *a2;
  Timer = Microsoft::Diagnostics::SystemStateManager::GetTimer(this, &v9);
  *(_OWORD *)(Timer + 40) = *(_OWORD *)a3;
  *(_QWORD *)(Timer + 56) = *(_QWORD *)(a3 + 16);
  *(_DWORD *)(Timer + 64) = *(_DWORD *)(a3 + 24);
  Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange((Microsoft::Diagnostics::ConditionalTimer *)Timer);
  if ( v8 )
    _Mtx_unlock(v7);
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
}
