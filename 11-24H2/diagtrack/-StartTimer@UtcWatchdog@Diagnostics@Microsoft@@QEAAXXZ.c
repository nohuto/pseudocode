/*
 * XREFs of ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18021DADC
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801F5328 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800ACFE4 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800EA5D8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180152440 (-RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175730 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::StartTimer(Microsoft::Diagnostics::UtcWatchdog *this)
{
  ULONGLONG UbiTime; // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v4; // r9
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = *(_OWORD *)&off_18039C120;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5) && *((_DWORD *)this + 60) < *((_DWORD *)this + 2) )
  {
    UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    _InterlockedExchange64((volatile __int64 *)this + 25, UbiTime / 0x2710);
    _InterlockedExchange64((volatile __int64 *)this + 24, UbiTime / 0x2710 + 1);
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::UtcWatchdog,&private: void Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire(void)>,
                        this,
                        0LL);
    if ( !ThreadpoolTimer )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x4E,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        v4);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)this + 20,
      ThreadpoolTimer);
    Microsoft::Diagnostics::UtcWatchdog::RearmTimer(this);
  }
}
