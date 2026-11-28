/*
 * XREFs of ??1RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802369B0
 * Callers:
 *     ??_GRegionMetadata@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC78C (--_GRegionMetadata@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3D1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180200DB4 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 */

void __fastcall Microsoft::Diagnostics::RegionMetadata::~RegionMetadata(
        Microsoft::Diagnostics::RegionMetadata *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 ***SystemStateManager; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  SystemStateManager = (__int64 ***)Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      a2,
                                      a3,
                                      a4);
  v9 = *(_OWORD *)&Microsoft::Diagnostics::RegionMetadata::k_settingsTimerName;
  Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(SystemStateManager, &v9);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::RegionMetadata *)((char *)this + 24),
    v6,
    v7,
    v8);
  std::vector<std::vector<double>>::_Tidy(this);
}
