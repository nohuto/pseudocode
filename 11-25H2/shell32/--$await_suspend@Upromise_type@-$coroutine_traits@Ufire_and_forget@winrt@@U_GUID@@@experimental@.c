/*
 * XREFs of ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@experimental@std@@@Z @ 0x18046378C
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180467760 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::timespan_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,_GUID>::promise_type>(
        _QWORD *a1,
        __int64 a2)
{
  a1[3] = a2;
  winrt::impl::timespan_awaiter::create_threadpool_timer(a1);
}
