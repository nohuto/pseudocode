/*
 * XREFs of ?IsUtcCpuLimitDefinedInOneSettings@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAK@Z @ 0x180258CAC
 * Callers:
 *     ?UtcJobObjectImpl@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18024CFB4 (-UtcJobObjectImpl@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180057FE0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::SettingsManager::IsUtcCpuLimitDefinedInOneSettings(
        Microsoft::Diagnostics::SettingsManager *this,
        unsigned int *a2)
{
  char Setting; // al
  bool v5; // bl
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v8, (__int64)this + 152);
  v7 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_utcLimitMemorySettingName;
  Setting = Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, &v7, a2);
  v5 = 0;
  if ( Setting )
    v5 = *a2 != 0;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
  return v5;
}
