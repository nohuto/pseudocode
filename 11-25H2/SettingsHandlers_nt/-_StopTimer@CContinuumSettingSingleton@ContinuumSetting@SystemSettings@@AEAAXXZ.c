/*
 * XREFs of ?_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ @ 0x1802498A8
 * Callers:
 *     ??1CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1802463D0 (--1CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 *     ?OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ @ 0x1802483F0 (-OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ.c)
 *     ?s_TimerCallback@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180249D40 (-s_TimerCallback@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@CAXPEAU_TP_CALLBACK.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::_StopTimer(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this)
{
  _TP_TIMER *v2; // rcx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 32);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 32), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 32));
    *((_QWORD *)this + 32) = 0LL;
  }
}
