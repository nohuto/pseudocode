/*
 * XREFs of ?create_threadpool_timer@timespan_awaiter@impl@winrt@@AEAAXXZ
 * Callers:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUWindowTabHost@implementation@Shell@Internal@Windows@2@_K@experimental@std@@@experimental@std@@@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@experimental@std@@@experimental@std@@@Z
 * Callees:
 *     ?close@?$handle_type@Utimer_traits@timespan_awaiter@impl@winrt@@@winrt@@QEAAXXZ
 *     ?fire_immediately@timespan_awaiter@impl@winrt@@AEAAXXZ
 *     ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z
 *     CreateThreadpoolTimer_0
 *     WINRT_IMPL_SetThreadpoolTimer
 */

void __fastcall winrt::impl::timespan_awaiter::create_threadpool_timer(winrt::impl::timespan_awaiter *this)
{
  _TP_TIMER **v1; // rsi
  const struct winrt::impl::slim_source_location *v3; // rdx
  _TP_TIMER *ThreadpoolTimer_0; // rdi
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]
  _FILETIME pftDueTime; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0;
  v1 = (_TP_TIMER **)((char *)this + 8);
  v6 = 0LL;
  ThreadpoolTimer_0 = CreateThreadpoolTimer_0(winrt::impl::timespan_awaiter::callback, this, 0LL);
  if ( !ThreadpoolTimer_0 )
  {
    winrt::throw_last_error((winrt *)&v5, v3);
  }
  winrt::handle_type<winrt::impl::timespan_awaiter::timer_traits>::close(v1);
  winrt::handle_type<winrt::impl::timespan_awaiter::timer_traits>::close(v1);
  *v1 = ThreadpoolTimer_0;
  pftDueTime = (_FILETIME)-*((_QWORD *)this + 2);
  WINRT_IMPL_SetThreadpoolTimer(ThreadpoolTimer_0, &pftDueTime, 0, 0);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 8, 1, 0) )
  {
    winrt::impl::timespan_awaiter::fire_immediately((PTP_TIMER *)this);
  }
}
