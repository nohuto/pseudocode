/*
 * XREFs of ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXW4TELLIB_TIMER_TYPE@@K@Z @ 0x18020009C
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801F5328 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1801FFFEC (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 */

int __fastcall Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(
        Microsoft::Diagnostics::SystemStateManager *a1,
        int a2,
        int a3)
{
  int v3; // eax
  _DWORD v5[8]; // [rsp+20h] [rbp-19h] BYREF
  __int128 v6; // [rsp+40h] [rbp+7h] BYREF
  _QWORD v7[6]; // [rsp+50h] [rbp+17h]

  v7[1] = 22LL;
  v7[0] = L"NormalEventUploadTimer";
  v7[2] = L"CostDeferredEventUploadTimer";
  v7[4] = L"RealtimeEventUploadTimer";
  v3 = -1;
  v7[3] = 28LL;
  v7[5] = 24LL;
  if ( a3 != -1 )
    v3 = 1000 * a3;
  v5[6] = 0;
  v5[0] = v3;
  v5[1] = v3;
  v5[2] = v3;
  v5[4] = v3;
  v5[3] = v3;
  v5[5] = v3;
  v6 = *(_OWORD *)&v7[2 * a2];
  return Microsoft::Diagnostics::SystemStateManager::AddTimerApiOverride(a1, &v6, (__int64)v5);
}
