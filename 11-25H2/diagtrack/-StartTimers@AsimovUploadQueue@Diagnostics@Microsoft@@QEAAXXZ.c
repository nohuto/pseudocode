/*
 * XREFs of ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D6820
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801F4798 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18001F3EC (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1800E94AC (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014BA6C (-ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x180152090 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D625C (-ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D62F0 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::StartTimers(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int8 *v5; // rsi
  unsigned int v6; // ebx
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v8; // rdx
  Microsoft::Diagnostics::AsimovUploadQueue *v9; // rcx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int128 v17; // [rsp+20h] [rbp-68h]
  __int128 v18; // [rsp+20h] [rbp-68h]
  __int128 v19; // [rsp+30h] [rbp-58h] BYREF
  void **v20; // [rsp+40h] [rbp-48h] BYREF
  __int128 v21; // [rsp+48h] [rbp-40h]
  void ***v22; // [rsp+78h] [rbp-10h]
  unsigned __int8 v23; // [rsp+90h] [rbp+8h]

  v5 = (unsigned __int8 *)&unk_1803A8E3C;
  do
  {
    v6 = *v5;
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           a2,
                           a3,
                           a4);
    *(_QWORD *)&v17 = this;
    v20 = &std::_Func_impl_no_alloc<Microsoft::Diagnostics::AddWorkFireAction,void,>::`vftable';
    BYTE8(v17) = v6;
    v22 = &v20;
    v21 = v17;
    v19 = *(_OWORD *)&(&off_180380930)[2 * v6];
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(
      (__int64)SystemStateManager,
      &v19,
      (__int64)&v20);
    ++v5;
  }
  while ( v5 != (unsigned __int8 *)&unk_1803A8E3F );
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(this, a2, a3, a4);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureCostDeferredTimer(v9, v8, v10, v11);
  Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(this);
  Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData(v12, v23);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v13,
                      v14,
                      v15);
  *((_QWORD *)&v18 + 1) = 8LL;
  *(_QWORD *)&v18 = L"Uploader";
  v19 = v18;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
    (__int64)SettingsManager,
    (__int64)&v19,
    (__int64)this);
  *((_BYTE *)this + 616) = 1;
}
