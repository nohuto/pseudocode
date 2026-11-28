/*
 * XREFs of ?ConfigureRealtimeTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018CD58
 * Callers:
 *     ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x18018CAB0 (-NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E7230 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180235FD0 (-NotifyPolicyCodeUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::StartMdmListener_::_2_::_lambda_1_::operator() @ 0x180303E10 (_Microsoft--Diagnostics--DevHealthMonTenant--StartMdmListener_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005530C (-IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800CB368 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?ReadRealtimeUploadTimerConfig@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1801EB3D0 (-ReadRealtimeUploadTimerConfig@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAUConfig@Conditio.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ConfigureRealtimeTimer(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  const char *v3; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  char IsCtaRegionPolicyActive; // al
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  Microsoft::Diagnostics::SystemStateManager *v9; // rax
  __int128 v10; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v11[2]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-18h]
  int v13; // [rsp+3Ch] [rbp-14h]
  int v14; // [rsp+40h] [rbp-10h]
  int v15; // [rsp+44h] [rbp-Ch]
  int v16; // [rsp+48h] [rbp-8h]

  v16 = 0;
  v11[0] = -1;
  v11[1] = -1;
  v12 = -1;
  v13 = -1;
  v14 = -1;
  v15 = -1;
  Microsoft::Diagnostics::AsimovUploadQueue::ReadRealtimeUploadTimerConfig(
    this,
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)v11);
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v1,
                         v2,
                         v3);
  IsCtaRegionPolicyActive = Microsoft::Diagnostics::SystemStateManager::IsCtaRegionPolicyActive(SystemStateManager);
  v8 = v12;
  if ( IsCtaRegionPolicyActive )
    v8 = 0xFFFFFFFFLL;
  v12 = v8;
  v9 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
         v8,
         v6,
         v7);
  v10 = *(_OWORD *)&off_1803908F0;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(v9, &v10, (__int64)v11);
}
