/*
 * XREFs of ??1?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA@XZ @ 0x18047E554
 * Callers:
 *     _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x180609374 (_DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1_--_1_--dtor$1.c)
 *     _DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x180609516 (_DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1_--_1_--dtor$1.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$4 @ 0x18060B91A (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$4.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$8 @ 0x18060B9DC (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$8.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$15 @ 0x18060BB3A (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$15.c)
 *     __anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1_::_1_::dtor$2 @ 0x18060CDC3 (__anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1_--_1_--dtor$2.c)
 *     __anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1_::_1_::dtor$3 @ 0x18060D0BA (__anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$_ea_18060D0BA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>,1>::~await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>,1>(
        winrt::cancellable_promise **a1)
{
  winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>(a1);
}
