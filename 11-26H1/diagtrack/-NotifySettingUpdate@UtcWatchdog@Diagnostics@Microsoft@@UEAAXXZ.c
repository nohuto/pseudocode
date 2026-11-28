/*
 * XREFs of ?NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801A09D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180057FE0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011203C (-RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::NotifySettingUpdate(Microsoft::Diagnostics::UtcWatchdog *this)
{
  volatile __int32 *v1; // rdi
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::SettingsManager *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  struct Microsoft::Diagnostics::SettingsManager *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  bool v26; // zf
  __int64 v27; // rdx
  __int64 v28; // r8
  const char *v29; // r9
  struct Microsoft::Diagnostics::SettingsManager *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r8
  const char *v36; // r9
  struct Microsoft::Diagnostics::SettingsManager *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  __int128 v41; // [rsp+20h] [rbp-10h] BYREF
  __int32 v42; // [rsp+50h] [rbp+20h] BYREF

  v1 = (volatile __int32 *)((char *)this + 188);
  v3 = std::_Atomic_storage<unsigned long,4>::load((unsigned int *)this + 47);
  v42 = 600000;
  v4 = v3;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v5,
                      v6,
                      v7);
  *((_QWORD *)&v41 + 1) = std::_WChar_traits<wchar_t>::length(
                            (__int64)L"Watchdog_TimerPeriodMillis",
                            v9,
                            v10,
                            SettingsManager,
                            L"Watchdog_TimerPeriodMillis");
  Microsoft::Diagnostics::SettingsManager::GetSetting(v11, &v41, &v42);
  _InterlockedExchange(v1, v42);
  if ( v4 != v42 )
    Microsoft::Diagnostics::UtcWatchdog::RearmTimer(this);
  v42 = 480000;
  v15 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v12,
          v13,
          v14);
  *((_QWORD *)&v41 + 1) = std::_WChar_traits<wchar_t>::length(
                            (__int64)L"Watchdog_EventIngestTimeoutMillis",
                            v16,
                            v17,
                            v15,
                            L"Watchdog_EventIngestTimeoutMillis");
  Microsoft::Diagnostics::SettingsManager::GetSetting(v18, &v41, &v42);
  _InterlockedExchange((volatile __int32 *)this + 48, v42);
  v42 = 0;
  v22 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v19,
          v20,
          v21);
  *((_QWORD *)&v41 + 1) = std::_WChar_traits<wchar_t>::length(
                            (__int64)L"Watchdog_ColludingProcessDumpsEnabled",
                            v23,
                            v24,
                            v22,
                            L"Watchdog_ColludingProcessDumpsEnabled");
  Microsoft::Diagnostics::SettingsManager::GetSetting(v25, &v41, &v42);
  v26 = v42 == 0;
  v42 = 0;
  *((_BYTE *)this + 184) = !v26;
  v30 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v27,
          v28,
          v29);
  *((_QWORD *)&v41 + 1) = std::_WChar_traits<wchar_t>::length(
                            (__int64)L"Watchdog_ColludingKernelDumpsEnabled",
                            v31,
                            v32,
                            v30,
                            L"Watchdog_ColludingKernelDumpsEnabled");
  Microsoft::Diagnostics::SettingsManager::GetSetting(v33, &v41, &v42);
  v26 = v42 == 0;
  v42 = 180000;
  *((_BYTE *)this + 185) = !v26;
  v37 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v34,
          v35,
          v36);
  *((_QWORD *)&v41 + 1) = std::_WChar_traits<wchar_t>::length(
                            (__int64)L"Watchdog_SecondChanceMillis",
                            v38,
                            v39,
                            v37,
                            L"Watchdog_SecondChanceMillis");
  Microsoft::Diagnostics::SettingsManager::GetSetting(v40, &v41, &v42);
  _InterlockedExchange((volatile __int32 *)this + 49, v42);
}
