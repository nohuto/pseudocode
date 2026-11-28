/*
 * XREFs of ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXW4TELLIB_TIMER_TYPE@@K@Z @ 0x180253008
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18024A3D8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180252F4C (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 */

int __fastcall Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(
        Microsoft::Diagnostics::SystemStateManager *a1,
        int a2,
        int a3)
{
  int v3; // eax
  __int128 v5; // [rsp+20h] [rbp-60h] BYREF
  _DWORD v6[8]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v7[6]; // [rsp+50h] [rbp-30h]

  v7[1] = 22LL;
  v7[0] = L"NormalEventUploadTimer";
  v7[2] = L"CostDeferredEventUploadTimer";
  v7[4] = L"RealtimeEventUploadTimer";
  v3 = -1;
  v7[3] = 28LL;
  v7[5] = 24LL;
  if ( a3 != -1 )
    v3 = 1000 * a3;
  v6[0] = v3;
  v6[1] = v3;
  v6[2] = v3;
  v6[4] = v3;
  v6[3] = v3;
  v6[5] = v3;
  v6[6] = 0;
  v5 = *(_OWORD *)&v7[2 * a2];
  return Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(a1, &v5, (__int64)v6);
}
