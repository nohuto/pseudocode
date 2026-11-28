/*
 * XREFs of ?create_threadpool_timer@timespan_awaiter@impl@winrt@@AEAAXXZ @ 0x180468424
 * Callers:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@experimental@std@@@Z @ 0x18046378C (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WINRT_IMPL_SetThreadpoolTimer @ 0x180234634 (WINRT_IMPL_SetThreadpoolTimer.c)
 *     CreateThreadpoolTimer_0 @ 0x180234640 (CreateThreadpoolTimer_0.c)
 *     WINRT_IMPL_SetThreadpoolTimerEx @ 0x180242485 (WINRT_IMPL_SetThreadpoolTimerEx.c)
 *     ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z @ 0x18029C41C (-throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z.c)
 *     ?close@?$handle_type@Utimer_traits@timespan_awaiter@impl@winrt@@@winrt@@QEAAXXZ @ 0x1804683FC (-close@-$handle_type@Utimer_traits@timespan_awaiter@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall winrt::impl::timespan_awaiter::create_threadpool_timer(volatile signed __int32 *pv)
{
  _TP_TIMER **v1; // rbx
  const struct winrt::impl::slim_source_location *v3; // rdx
  _TP_TIMER *ThreadpoolTimer_0; // rsi
  int v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+28h] [rbp-30h]
  _FILETIME v7; // [rsp+38h] [rbp-20h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0;
  v1 = (_TP_TIMER **)(pv + 2);
  v6 = 0LL;
  ThreadpoolTimer_0 = CreateThreadpoolTimer_0(
                        (PTP_TIMER_CALLBACK)winrt::impl::timespan_awaiter::callback,
                        (PVOID)pv,
                        0LL);
  if ( !ThreadpoolTimer_0 )
    winrt::throw_last_error((winrt *)&v5, v3);
  winrt::handle_type<winrt::impl::timespan_awaiter::timer_traits>::close(v1);
  winrt::handle_type<winrt::impl::timespan_awaiter::timer_traits>::close(v1);
  *v1 = ThreadpoolTimer_0;
  pftDueTime = (_FILETIME)-*((_QWORD *)pv + 2);
  WINRT_IMPL_SetThreadpoolTimer(ThreadpoolTimer_0, &pftDueTime, 0, 0);
  if ( _InterlockedCompareExchange(pv + 8, 1, 0) )
  {
    if ( WINRT_IMPL_SetThreadpoolTimerEx(*v1, 0LL, 0, 0) )
    {
      v7 = 0LL;
      WINRT_IMPL_SetThreadpoolTimer(*v1, &v7, 0, 0);
    }
  }
}
