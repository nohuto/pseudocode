/*
 * XREFs of ?close@?$handle_type@Utimer_traits@timespan_awaiter@impl@winrt@@@winrt@@QEAAXXZ @ 0x18045C3BC
 * Callers:
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ @ 0x180457CD0 (--1timespan_awaiter@impl@winrt@@QEAA@XZ.c)
 *     ?create_threadpool_timer@timespan_awaiter@impl@winrt@@AEAAXXZ @ 0x18045C3E4 (-create_threadpool_timer@timespan_awaiter@impl@winrt@@AEAAXXZ.c)
 * Callees:
 *     WINRT_IMPL_CloseThreadpoolTimer @ 0x180237D30 (WINRT_IMPL_CloseThreadpoolTimer.c)
 */

void __fastcall winrt::handle_type<winrt::impl::timespan_awaiter::timer_traits>::close(_TP_TIMER **a1)
{
  _TP_TIMER *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    WINRT_IMPL_CloseThreadpoolTimer(v2);
    *a1 = 0LL;
  }
}
