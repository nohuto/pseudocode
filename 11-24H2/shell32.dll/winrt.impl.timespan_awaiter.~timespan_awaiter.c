/*
 * XREFs of ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 * Callers:
 *     _LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1_::_1_::dtor$1
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 * Callees:
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ?close@?$handle_type@Utimer_traits@timespan_awaiter@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall winrt::impl::timespan_awaiter::~timespan_awaiter(_TP_TIMER **this)
{
  winrt::handle_type<winrt::impl::timespan_awaiter::timer_traits>::close(this + 1);
  winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>(this);
}
