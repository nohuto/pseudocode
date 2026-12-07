/*
 * XREFs of ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@experimental@std@@@Z
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 * Callees:
 *     ?create_threadpool_timer@timespan_awaiter@impl@winrt@@AEAAXXZ
 */

void __fastcall winrt::impl::timespan_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,_GUID>::promise_type>(
        volatile signed __int32 *pv,
        __int64 a2)
{
  *((_QWORD *)pv + 3) = a2;
  winrt::impl::timespan_awaiter::create_threadpool_timer(pv);
}
