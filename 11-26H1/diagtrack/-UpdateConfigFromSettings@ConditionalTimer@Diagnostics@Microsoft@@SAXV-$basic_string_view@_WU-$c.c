/*
 * XREFs of ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800569B4
 * Callers:
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9D74 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800CC6D4 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ReadCostDeferredTimerConfig@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x18018CD00 (-ReadCostDeferredTimerConfig@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAUConfig@Conditiona.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019A720 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReadNormalUploadTimerConfig@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1801E6E98 (-ReadNormalUploadTimerConfig@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAUConfig@Conditiona.c)
 *     ?ReadRealtimeUploadTimerConfig@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1801EB3D0 (-ReadRealtimeUploadTimerConfig@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAUConfig@Conditio.c)
 *     ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x1801EC1F0 (-GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA-AUConfig@ConditionalTi.c)
 * Callees:
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x180057D9C (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(__int128 *a1, __int64 a2)
{
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // r12
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  const wchar_t *v17; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h]
  __int128 v19; // [rsp+30h] [rbp-10h] BYREF

  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v17 = L"OnAcTimeoutMs";
  v5 = std::_WChar_traits<wchar_t>::length(L"OnAcTimeoutMs");
  v19 = *a1;
  v18 = v5;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(SettingsManager, &v19, &v17, a2);
  v17 = L"OnBatteryMs";
  v6 = std::_WChar_traits<wchar_t>::length(L"OnBatteryMs");
  v19 = *a1;
  v18 = v6;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(SettingsManager, &v19, &v17, a2 + 4);
  v17 = L"OnConnectedStandby";
  v7 = std::_WChar_traits<wchar_t>::length(L"OnConnectedStandby");
  v19 = *a1;
  v18 = v7;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(SettingsManager, &v19, &v17, a2 + 12);
  v17 = L"FuzzWindowMillis";
  v8 = std::_WChar_traits<wchar_t>::length(L"FuzzWindowMillis");
  v19 = *a1;
  v18 = v8;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(SettingsManager, &v19, &v17, a2 + 24);
  v17 = L"DefaultMillis";
  v9 = std::_WChar_traits<wchar_t>::length(L"DefaultMillis");
  v19 = *a1;
  v18 = v9;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(SettingsManager, &v19, &v17, a2);
  v17 = L"OnBatteryMillis";
  v10 = std::_WChar_traits<wchar_t>::length(L"OnBatteryMillis");
  v19 = *a1;
  v18 = v10;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(SettingsManager, &v19, &v17, a2 + 4);
  v17 = L"OnCostedNetworkMillis";
  v11 = std::_WChar_traits<wchar_t>::length(L"OnCostedNetworkMillis");
  v19 = *a1;
  v18 = v11;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(SettingsManager, &v19, &v17, a2 + 8);
  v17 = L"InConnectedStandbyMillis";
  v12 = std::_WChar_traits<wchar_t>::length(L"InConnectedStandbyMillis");
  v19 = *a1;
  v18 = v12;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(SettingsManager, &v19, &v17, a2 + 12);
  v17 = L"InGeneralQuietMillis";
  v13 = std::_WChar_traits<wchar_t>::length(L"InGeneralQuietMillis");
  v19 = *a1;
  v18 = v13;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(SettingsManager, &v19, &v17, a2 + 16);
  v17 = L"NoInternetAvailableMillis";
  v14 = std::_WChar_traits<wchar_t>::length(L"NoInternetAvailableMillis");
  v19 = *a1;
  v18 = v14;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(SettingsManager, &v19, &v17, a2 + 20);
  v17 = L"FuzzWindowMillis";
  v15 = std::_WChar_traits<wchar_t>::length(L"FuzzWindowMillis");
  v19 = *a1;
  v18 = v15;
  return Microsoft::Diagnostics::SettingsManager::GetTimerParameter(SettingsManager, &v19, &v17, a2 + 24);
}
