/*
 * XREFs of ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x18021485C
 * Callers:
 *     CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1 @ 0x1801E7680 (CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1.c)
 *     TryUpdateOpenWithLRU$_ResumeCoro$1 @ 0x1802AABE0 (TryUpdateOpenWithLRU$_ResumeCoro$1.c)
 *     CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1 @ 0x180311570 (CDrivesDefragmentCommand--InvokeAsync$_ResumeCoro$1.c)
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180467760 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18047EE90 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount____1_::cancel_asynchronously$_ResumeCoro$1 @ 0x1804837E0 (winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_winrt--Windo_ea_1804837E0.c)
 *     ClearRecommendedBlockListAsync$_ResumeCoro$1 @ 0x1804D1350 (ClearRecommendedBlockListAsync$_ResumeCoro$1.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1 @ 0x1805D8C40 (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall `winrt::resume_background'::`2'::awaitable::await_suspend(__int64 a1, void *a2)
{
  return winrt::impl::resume_background(a2);
}
