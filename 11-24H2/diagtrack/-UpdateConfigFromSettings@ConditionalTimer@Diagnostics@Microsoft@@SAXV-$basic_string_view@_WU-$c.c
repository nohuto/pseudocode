/*
 * XREFs of ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x180045454
 * Callers:
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800450F8 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800468E8 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015113C (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x18018A664 (-GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA-AUConfig@ConditionalTi.c)
 *     ?ReadRealtimeUploadTimerConfig@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x180194ED8 (-ReadRealtimeUploadTimerConfig@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAUConfig@Conditio.c)
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D6A0C (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D6AA0 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x1800B8ED0 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(
        __int128 *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int128 v7; // xmm1
  struct Microsoft::Diagnostics::SettingsManager *v8; // r12
  __int128 v9; // xmm1
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v20; // [rsp+20h] [rbp-20h] BYREF
  __int128 v21; // [rsp+30h] [rbp-10h] BYREF

  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  v7 = *a1;
  v8 = SettingsManager;
  *((_QWORD *)&v20 + 1) = 13LL;
  v21 = v7;
  *(_QWORD *)&v20 = L"OnAcTimeoutMs";
  ((void (__fastcall *)(struct Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, __int64))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
    SettingsManager,
    &v21,
    &v20,
    a2);
  v9 = *a1;
  *(_QWORD *)&v20 = L"OnBatteryMs";
  *((_QWORD *)&v20 + 1) = 11LL;
  v21 = v20;
  v20 = v9;
  ((void (__fastcall *)(struct Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, __int64))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
    v8,
    &v20,
    &v21,
    a2 + 4);
  v10 = *a1;
  *(_QWORD *)&v20 = L"OnConnectedStandby";
  *((_QWORD *)&v20 + 1) = 18LL;
  v21 = v20;
  v20 = v10;
  ((void (__fastcall *)(struct Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, __int64))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
    v8,
    &v20,
    &v21,
    a2 + 12);
  v11 = *a1;
  *(_QWORD *)&v20 = L"FuzzWindowMillis";
  *((_QWORD *)&v20 + 1) = 16LL;
  v21 = v20;
  v20 = v11;
  ((void (__fastcall *)(struct Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, __int64))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
    v8,
    &v20,
    &v21,
    a2 + 24);
  v12 = *a1;
  *(_QWORD *)&v20 = L"DefaultMillis";
  *((_QWORD *)&v20 + 1) = 13LL;
  v21 = v20;
  v20 = v12;
  ((void (__fastcall *)(struct Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, __int64))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
    v8,
    &v20,
    &v21,
    a2);
  v13 = *a1;
  *(_QWORD *)&v20 = L"OnBatteryMillis";
  *((_QWORD *)&v20 + 1) = 15LL;
  v21 = v20;
  v20 = v13;
  ((void (__fastcall *)(struct Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, __int64))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
    v8,
    &v20,
    &v21,
    a2 + 4);
  *((_QWORD *)&v20 + 1) = 21LL;
  *(_QWORD *)&v20 = L"OnCostedNetworkMillis";
  v14 = v20;
  v20 = *a1;
  v21 = v14;
  ((void (__fastcall *)(struct Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, __int64))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
    v8,
    &v20,
    &v21,
    a2 + 8);
  v15 = *a1;
  *(_QWORD *)&v20 = L"InConnectedStandbyMillis";
  *((_QWORD *)&v20 + 1) = 24LL;
  v21 = v20;
  v20 = v15;
  ((void (__fastcall *)(struct Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, __int64))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
    v8,
    &v20,
    &v21,
    a2 + 12);
  v16 = *a1;
  *(_QWORD *)&v20 = L"InGeneralQuietMillis";
  *((_QWORD *)&v20 + 1) = 20LL;
  v21 = v20;
  v20 = v16;
  ((void (__fastcall *)(struct Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, __int64))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
    v8,
    &v20,
    &v21,
    a2 + 16);
  v17 = *a1;
  *(_QWORD *)&v20 = L"NoInternetAvailableMillis";
  *((_QWORD *)&v20 + 1) = 25LL;
  v21 = v20;
  v20 = v17;
  ((void (__fastcall *)(struct Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, __int64))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
    v8,
    &v20,
    &v21,
    a2 + 20);
  v18 = *a1;
  *(_QWORD *)&v20 = L"FuzzWindowMillis";
  *((_QWORD *)&v20 + 1) = 16LL;
  v21 = v20;
  v20 = v18;
  return ((__int64 (__fastcall *)(struct Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, __int64))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
           v8,
           &v20,
           &v21,
           a2 + 24);
}
