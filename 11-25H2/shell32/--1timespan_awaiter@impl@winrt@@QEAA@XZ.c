/*
 * XREFs of ??1timespan_awaiter@impl@winrt@@QEAA@XZ @ 0x180463D10
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180467760 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 *     _LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1_::_1_::dtor$1 @ 0x180608316 (_LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1_--_1_--dtor$1.c)
 * Callees:
 *     ?close@?$handle_type@Utimer_traits@timespan_awaiter@impl@winrt@@@winrt@@QEAAXXZ @ 0x1804683FC (-close@-$handle_type@Utimer_traits@timespan_awaiter@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall winrt::impl::timespan_awaiter::~timespan_awaiter(winrt::cancellable_promise **this)
{
  winrt::handle_type<winrt::impl::timespan_awaiter::timer_traits>::close(this + 1);
  winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>(this);
}
