/*
 * XREFs of ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ @ 0x180463CE4
 * Callers:
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ @ 0x180463D10 (--1timespan_awaiter@impl@winrt@@QEAA@XZ.c)
 *     ??1?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA@XZ @ 0x18047E554 (--1-$await_adapter@U-$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@wi.c)
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180482070 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x180482560 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x18050CE30 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1 @ 0x1805D63C0 (_anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1 @ 0x1805D8C40 (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?revoke_canceller@cancellable_promise@winrt@@QEAAXXZ @ 0x180468B64 (-revoke_canceller@cancellable_promise@winrt@@QEAAXXZ.c)
 */

void __fastcall winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>(
        winrt::cancellable_promise **a1)
{
  winrt::cancellable_promise *v1; // rcx

  v1 = *a1;
  if ( v1 )
    winrt::cancellable_promise::revoke_canceller(v1);
}
