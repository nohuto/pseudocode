/*
 * XREFs of ?ConfigureCostDeferredTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D6A0C
 * Callers:
 *     ?NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D6F28 (-NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x1801D6F80 (-NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D6FD0 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x180045454 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180045720 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1801522D4 (-ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalT.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ConfigureCostDeferredTimer(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int128 v11; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v12[8]; // [rsp+30h] [rbp-20h] BYREF

  v12[5] = -1;
  *((_QWORD *)&v11 + 1) = 17LL;
  v12[1] = 14400000;
  v12[2] = 14400000;
  v12[3] = 14400000;
  *(_QWORD *)&v11 = L"CostDeferredTimer";
  v12[0] = 900000;
  v12[6] = 900000;
  v12[4] = 86400000;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v11, (__int64)v12, a3, a4);
  Microsoft::Diagnostics::AsimovUploadQueue::ApplyCtaRegionTimerSettings(
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)v12,
    v4,
    v5,
    v6);
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v7,
                         v8,
                         v9);
  v11 = *(_OWORD *)&off_180382940;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(SystemStateManager, &v11, (__int64)v12);
}
