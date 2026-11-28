/*
 * XREFs of ?NotifySettingUpdate@SystemStateManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801981A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180057FE0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::NotifySettingUpdate(
        Microsoft::Diagnostics::SystemStateManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // cl
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  *((_QWORD *)&v10 + 1) = std::_WChar_traits<wchar_t>::length(
                            (__int64)L"PowerMonitor.BatteryConsumptionThreshold",
                            v6,
                            v7,
                            SettingsManager,
                            L"PowerMonitor.BatteryConsumptionThreshold");
  if ( !Microsoft::Diagnostics::SettingsManager::GetSetting(v8, &v10, &v11)
    || (v9 = v11, (unsigned int)(v11 - 1) > 0x63) )
  {
    v9 = 10;
  }
  *((_BYTE *)this + 379) = v9;
}
