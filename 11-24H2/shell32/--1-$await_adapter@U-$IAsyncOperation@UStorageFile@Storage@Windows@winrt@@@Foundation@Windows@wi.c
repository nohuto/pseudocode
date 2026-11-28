/*
 * XREFs of ??1?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA@XZ @ 0x180472514
 * Callers:
 *     _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x1805F24DE (_DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1_--_1_--dtor$1.c)
 *     _DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x1805F2680 (_DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1_--_1_--dtor$1.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$4 @ 0x1805F46AA (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$4.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$8 @ 0x1805F476C (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$8.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$15 @ 0x1805F48CA (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$15.c)
 *     __anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1_::_1_::dtor$2 @ 0x1805F54D7 (__anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1_--_1_--dtor$2.c)
 *     __anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1_::_1_::dtor$3 @ 0x1805F57CE (__anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$_ea_1805F57CE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>,1>::~await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>,1>(
        winrt::cancellable_promise **a1)
{
  winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>(a1);
}
